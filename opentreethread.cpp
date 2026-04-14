#include "opentreethread.h"

#include <QDir>
#include "protreeitem.h"
#include "const.h"

OpenTreeThread::OpenTreeThread(const QString &src_path, int file_count,
                               QTreeWidget *self, QObject *parent)
    : QThread(parent), _src_path(src_path), _file_count(file_count),
    _self(self), _bstop(false), _root(nullptr)
{}

OpenTreeThread::~OpenTreeThread()
{}

void OpenTreeThread::releaseMemory(QTreeWidgetItem *item)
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


void OpenTreeThread::run()
{
    OpenProTree(_src_path, _file_count, _self);

    if(_bstop) {
        auto path = dynamic_cast<ProTreeItem *>(_root)->GetPath();
        auto index = _self->indexOfTopLevelItem(_root);
        delete _self->takeTopLevelItem(index);
        QDir dir(path);
        dir.removeRecursively();
        return;
    }

    emit SigFinishProgress(_file_count);
}



void OpenTreeThread::OpenProTree(const QString &src_path, int &file_count, QTreeWidget *self)
{
    QDir src_dir(src_path);
    auto name = src_dir.dirName();
    auto *item = new ProTreeItem(self, name, src_path, TreeItemRoot);
    item->setData(0, Qt::DisplayRole, name);
    item->setData(0, Qt::DecorationRole, QIcon(":/icon/dir.png"));
    item->setData(0, Qt::ToolTipRole, src_path);
    _root = item;

    RecursiveProTree(src_path, file_count, self, _root, _root, nullptr);
}



QTreeWidgetItem *OpenTreeThread::RecursiveProTree(const QString &src_path, int &file_count,
                                      QTreeWidget *self, QTreeWidgetItem *root,
                                      QTreeWidgetItem *parent, QTreeWidgetItem *preitem)
{
    QDir src_dir(src_path);
    src_dir.setFilter(QDir::Dirs | QDir::Files | QDir::NoDotAndDotDot);
    src_dir.setSorting(QDir::Name);
    QFileInfoList list = src_dir.entryInfoList();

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

            auto *item = new ProTreeItem(parent, fileInfo.fileName(),
                                         fileInfo.absoluteFilePath(), root, TreeItemDir);

            item->setData(0, Qt::DisplayRole, fileInfo.fileName());
            item->setData(0, Qt::DecorationRole, QIcon(":/icon/dir.png"));
            item->setData(0, Qt::ToolTipRole, fileInfo.absoluteFilePath());

            item->setPreDirItem(parent);

            auto pre = dynamic_cast<ProTreeItem *>(RecursiveProTree(fileInfo.absoluteFilePath(),
                                                                    file_count, self, root, item, preitem));
            if(pre) {
                preitem = pre;
            }

        } else {
            if(_bstop) return nullptr;

            const QString suffix = fileInfo.completeSuffix();
            if(suffix != "png" && suffix != "jpeg" && suffix != "jpg") {
                continue;
            }

            file_count ++;
            emit SigUpdataProgress(file_count);

            auto *item = new ProTreeItem(parent, fileInfo.fileName(),
                                         fileInfo.absoluteFilePath(), root, TreeItemPic);

            item->setData(0, Qt::DisplayRole, fileInfo.fileName());
            item->setData(0, Qt::DecorationRole, QIcon(":/icon/pic.png"));
            item->setData(0, Qt::ToolTipRole, fileInfo.absoluteFilePath());

            if(preitem) {
                auto *pre_proitem = dynamic_cast<ProTreeItem *>(preitem);
                pre_proitem->setNextItem(item);
            }

            item->SetPreItem(preitem);
            preitem = item;
        }
    }

    return preitem;
}

void OpenTreeThread::SlotCancelProgress()
{
    _bstop = true;
}

