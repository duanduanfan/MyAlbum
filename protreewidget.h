#ifndef PROTREEWIDGET_H
#define PROTREEWIDGET_H

#include <QTreeWidget>
#include <QAction>
#include <QProgressDialog>
#include <QtMultimedia/QMediaPlayer>
#include <QtMultimedia/QMediaPlaylist>
#include "protreethread.h"
#include "opentreethread.h"

class SlideShowDig;

class ProTreeWidget : public QTreeWidget
{
    Q_OBJECT;
public:
    ProTreeWidget(QWidget *parent = nullptr);
    void AddProToTree(const QString &name, const QString &path);
private:
    QSet<QString> _set_path;
    //邮件点击某个item之后弹出菜单
    QTreeWidgetItem *_right_btn_item;
    QTreeWidgetItem *_active_item;
    QTreeWidgetItem *_selected_item;
    QAction *_action_import;
    QAction *_action_setstart;
    QAction *_action_closepro;
    QAction *_action_slideshow;
    QProgressDialog *_dialog_progress;
    QProgressDialog *_open_progressdlg;
    std::shared_ptr<ProTreeThread> _thread_create_pro;
    std::shared_ptr<OpenTreeThread> _thread_open_pro;
    std::shared_ptr<SlideShowDig> _slide_show_dlg;
    QMediaPlayer *_player;
    QMediaPlaylist *_playlist;
private slots:
    void SlotItemPressed(QTreeWidgetItem *pressedItem, int colum);
    void SlotDoubleClicked(QTreeWidgetItem *doubleItem, int column);
    void SlotImport();
    void SlotSetAction();
    void SlotClosePro();
    void SlotUpdataProgress(int count);
    void SlotFinishProgress(int count);
    void SlotCancelProgress();

    void SlotUpOpenProgress(int count);
    void SlotFinishOpenProgress(int count);
    void SlotCancelOpenProgress();

    void SlotSlideShow();
public slots:
    void SlotOpenPro(const QString &path);
    void SlotNextShow();
    void SlotPreShow();
    void SlotSetMusic();
    void SlotStartMusic();
    void SlotStopMusic();
signals:
    void SigCancelProgress();
    void SigCancelOpenProgress();
    void SigUpdateSelected(const QString &path);
    void SigUpdatePic(const QString &path);
    void SigClearSelected();
};

#endif // PROTREEWIDGET_H
