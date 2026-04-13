#ifndef PICANIMATIONWID_H
#define PICANIMATIONWID_H

#include <QWidget>
#include <QTreeWidgetItem>

class PicAnimationWid : public QWidget
{
    Q_OBJECT
public:
    explicit PicAnimationWid(QWidget *parent = nullptr);
    ~PicAnimationWid();
    void SetPixmap(QTreeWidgetItem *item);
    void Start();
    void Stop();
    void SlideNext();
    void SlidePre();
    void SetStartAndLastItem(QTreeWidgetItem *start, QTreeWidgetItem *last);
protected:
    virtual void paintEvent(QPaintEvent *event);
private:
    void UpSelectPixmap(QTreeWidgetItem *item);
    float _factor;
    QTimer *_timer;
    QPixmap _pixmap1;
    QPixmap _pixmap2;
    QTreeWidgetItem *_start_item;
    QTreeWidgetItem *_last_item;
    QTreeWidgetItem *_cur_item;
    QMap<QString, QTreeWidgetItem *> _map_items;
    bool _b_start;
private slots:
    void TimeOut();
public slots:
    void SlotUpSelectShow(QString path);
    void SlotStartOrStop();
signals:
    void SigUpPreList(QTreeWidgetItem *);
    void SigSelectItem(QTreeWidgetItem *);
    void SigStart();
    void SigStop();
    void SigStartMusic();
    void SigStopMusic();
};

#endif // PICANIMATIONWID_H
