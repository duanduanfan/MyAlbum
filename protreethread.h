#ifndef PROTREETHREAD_H
#define PROTREETHREAD_H

#include <QTreeWidget>
#include <QThread>

class ProTreeThread : public QThread
{
    Q_OBJECT
public:
    explicit ProTreeThread(const QString &src_path, const QString &dist_path, QTreeWidgetItem *parent_item, QTreeWidgetItem *pre_item,
                            int file_count, QTreeWidget *self, QTreeWidgetItem *root, QObject *parent = nullptr);
    ~ProTreeThread();
protected:
    virtual void run();

private:
    QTreeWidgetItem *CreateProTree(const QString &src_path, const QString &dist_path, QTreeWidgetItem *parent_item,
                        int &file_count, QTreeWidget *self, QTreeWidgetItem *root , QTreeWidgetItem *preItem);

    QString _src_path;
    QString _dist_path;
    int _file_count;
    QTreeWidgetItem *_parent_item;
    QTreeWidgetItem *_previous_item;
    // QTreeWidgetItem *_free_item;
    QTreeWidget *_self;
    QTreeWidgetItem *_root;
    bool _bstop;

    void releaseMemory(QTreeWidgetItem *item);
public slots:
    void SlotCancelProgress();
signals:
    void SigUpdataProgress(int);
    void SigFinishProgress(int);
};

#endif // PROTREETHREAD_H
