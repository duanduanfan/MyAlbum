#ifndef OPENTREETHREAD_H
#define OPENTREETHREAD_H

#include <QThread>
#include <QTreeWidget>

class OpenTreeThread : public QThread
{
    Q_OBJECT;
public:
    explicit OpenTreeThread(const QString &src_path, int file_count,
                            QTreeWidget *self, QObject *parent = nullptr);

    ~OpenTreeThread();

    void OpenProTree(const QString &src_path, int &file_count, QTreeWidget *self);

protected:
    virtual void run();
private:
    QTreeWidgetItem * RecursiveProTree(const QString &src_path, int &file_count, QTreeWidget *self,
                          QTreeWidgetItem *root, QTreeWidgetItem *parent, QTreeWidgetItem *preitem);

    QString _src_path;
    int _file_count;
    QTreeWidget *_self;
    bool _bstop;
    QTreeWidgetItem *_root;

    void releaseMemory(QTreeWidgetItem *item);
public slots:
    void SlotCancelProgress();
signals:
    void SigFinishProgress(int);
    void SigUpdataProgress(int);
};

#endif // OPENTREETHREAD_H
