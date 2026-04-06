#ifndef SLIDESHOWDIG_H
#define SLIDESHOWDIG_H

#include <QDialog>
#include <QTreeWidgetItem>

namespace Ui {
class SlideShowDig;
}

class SlideShowDig : public QDialog
{
    Q_OBJECT

public:
    explicit SlideShowDig(QWidget *parent = nullptr, QTreeWidgetItem *first_item = nullptr,
                          QTreeWidgetItem *last_item = nullptr);
    ~SlideShowDig();
private:
    Ui::SlideShowDig *ui;
    QTreeWidgetItem *_first_item;
    QTreeWidgetItem *_last_item;

private slots:
    void SlotSlideNext();
    void SlotSlidePre();
};

#endif // SLIDESHOWDIG_H
