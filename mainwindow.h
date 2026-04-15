#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QResizeEvent>

#include "videodialog.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
private:
    Ui::MainWindow *ui;
    QWidget *_protree;
    QWidget *_picshow;
    std::shared_ptr<VideoDialog> _videoWidget;
protected:
    virtual void resizeEvent(QResizeEvent *event);
private slots:
    void SlotCreatePro(bool);
    void SlotOpenPro(bool);
    void SlotPlayVideo(bool);
signals:
    void SigOpenPro(const QString &path);
};
#endif // MAINWINDOW_H
