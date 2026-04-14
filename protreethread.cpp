#include "protreethread.h"

#include <QDir>
#include "protreeitem.h"
#include "const.h"

ProTreeThread::ProTreeThread(const QString &src_path,
                             const QString &dist_path,
                             QTreeWidgetItem *parent_item,
                             QTreeWidgetItem *pre_item,
                             int file_count, QTreeWidget *self,
                             QTreeWidgetItem *root, QObject *parent)
    :QThread(parent), _src_path(src_path), _dist_path(dist_path),
    _file_count(file_count), _parent_item(parent_item), _previous_item(pre_item),  _self(self),
    _root(root), _bstop(false)
{

}


ProTreeThread::~ProTreeThread()
{}

QTreeWidgetItem *ProTreeThread::CreateProTree(const QString &src_path, const QString &dist_path, QTreeWidgetItem *parent_item,
                                  int &file_count, QTreeWidget *self, QTreeWidgetItem *root, QTreeWidgetItem *preItem)
{
    if(_bstop) {
        return nullptr;
    }

    bool needcopy = true;
    bool needDisplay = true;
    if(src_path == dist_path) {
        needcopy = false;
        needDisplay = false;
    }

    if(root->type() != TreeItemPro) {
        needcopy = false;
    }

    QDir import_dir(src_path);
    QStringList nameFilers;
    import_dir.setFilter(QDir::Dirs | QDir::Files | QDir::NoDotAndDotDot);
    import_dir.setSorting(QDir::Name);
    // 过滤后的所有文件和文件夹
    QFileInfoList list = import_dir.entryInfoList();
    for(int i = 0; i < list.size(); i ++) {
        if(_bstop) {
            return nullptr;
        }

        QFileInfo fileInfo = list.at(i);
        bool bIsDir = fileInfo.isDir();
        if(bIsDir) {
            if(_bstop) return nullptr;

            file_count ++;
            emit SigUpdataProgress(file_count);

            if(!needDisplay) {
                continue;
            }

            if(!needcopy) {
                QDir src_dir(dist_path);
                QString sub_src_path = src_dir.absoluteFilePath(fileInfo.fileName());
                auto *item = new ProTreeItem(parent_item, fileInfo.fileName(), sub_src_path,
                                             root, TreeItemDir);

                item->setData(0, Qt::DisplayRole, fileInfo.fileName());
                item->setData(0, Qt::DecorationRole, QIcon(":/icon/dir.png"));
                item->setData(0, Qt::ToolTipRole, src_path);

                item->setPreDirItem(parent_item);

                CreateProTree(fileInfo.filePath(), dist_path, item, file_count, self, root, preItem);
                continue;
            }

            QDir dist_dir(dist_path);
            QString sub_dist_path = dist_dir.absoluteFilePath(fileInfo.fileName());
            QDir sub_dist_dir(sub_dist_path);
            if(!sub_dist_dir.exists()) {
                bool ok = sub_dist_dir.mkpath(sub_dist_path);
                if(!ok) {
                    continue;
                }
            }

            auto *item = new ProTreeItem(parent_item, fileInfo.fileName(), sub_dist_path,
                                            root, TreeItemDir);

            item->setData(0, Qt::DisplayRole, fileInfo.fileName());
            item->setData(0, Qt::DecorationRole, QIcon(":/icon/dir.png"));
            item->setData(0, Qt::ToolTipRole, sub_dist_path);

            item->setPreDirItem(parent_item);

            auto *pre = dynamic_cast<ProTreeItem *>(CreateProTree(fileInfo.filePath(), sub_dist_path,
                                                                  item, file_count, self, root, preItem));

            if(pre) {
                preItem = pre;
            }

        } else {
            if(_bstop) return nullptr;

            const QString &suffix = fileInfo.completeSuffix();
            if(suffix != "png" && suffix != "jpeg" && suffix != "jpg") {
                continue;
            }

            file_count ++;
            emit SigUpdataProgress(file_count);
            if(!needDisplay) {
                continue;
            }

            ProTreeItem *item = nullptr;
            if(!needcopy) {
                QDir src_dir(src_path);
                QString src_file_path = src_dir.absoluteFilePath(fileInfo.fileName());
                item = new ProTreeItem(parent_item, fileInfo.fileName(),
                                             src_file_path, root, TreeItemPic);

                item->setData(0, Qt::DisplayRole, fileInfo.fileName());
                item->setData(0, Qt::DecorationRole, QIcon(":/icon/pic.png"));
                item->setData(0, Qt::ToolTipRole, src_path);
            } else {
                QDir dist_dir(dist_path);
                QString dist_file_path = dist_dir.absoluteFilePath(fileInfo.fileName());
                if(!QFile::copy(fileInfo.absoluteFilePath(), dist_file_path)) {
                    continue;
                }

                item = new ProTreeItem(parent_item, fileInfo.fileName(),
                                             dist_file_path, root, TreeItemPic);

                item->setData(0, Qt::DisplayRole, fileInfo.fileName());
                item->setData(0, Qt::DecorationRole, QIcon(":/icon/pic.png"));
                item->setData(0, Qt::ToolTipRole, dist_file_path);
            }


            if(preItem) {
                auto *pre_proitem = dynamic_cast<ProTreeItem *>(preItem);
                pre_proitem->setNextItem(item);
            }

            item->SetPreItem(preItem);
            preItem = item;
        }

    }

    return preItem;
}

void ProTreeThread::releaseMemory(QTreeWidgetItem *item)
{
    if(item->type() == TreeItemPic) {
        delete item;
        item = nullptr;
        return;
    }

    auto _item = dynamic_cast<ProTreeItem *>(item);
    int child_count = _item->childCount();
    for(int i = 0; i < child_count; i ++) {
        auto child = _item->child(i);

        if(child->type() == TreeItemDir || child->type() == TreeItemRoot || child->type() == TreeItemPro) {
            releaseMemory(child);
            continue;
        }

        delete child;
        child = nullptr;
    }

    delete _item;
    _item = nullptr;
}

void ProTreeThread::run()
{
    CreateProTree(_src_path, _dist_path, _parent_item, _file_count, _self, _root, _previous_item);
    if(_bstop) {
        auto path = dynamic_cast<ProTreeItem *>(_root)->GetPath();
        auto index = _self->indexOfTopLevelItem(_root);
        // 当删除了顶层的item后，其child的内存会被自动delete释放不需要手动来
        delete _self->takeTopLevelItem(index);
        QDir dir(path);
        dir.removeRecursively();
        return;
    }

    emit SigFinishProgress(_file_count);
}



void ProTreeThread::SlotCancelProgress()
{
    this->_bstop = true;
}

