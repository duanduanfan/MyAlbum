#include "videodialog.h"
#include "ui_videodialog.h"

VideoDialog::VideoDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::VideoDialog)
{
    ui->setupUi(this);
    setWindowTitle(tr("VideoPlay"));

    ui->previousBtn->SetIcons(":/icon/videoPrevious.png", ":/icon/videoPrevious_hover.png", ":/icon/videoPrevious_press.png");
    ui->nextBtn->SetIcons(":/icon/videoNext.png", ":/icon/videoNext_hover.png", ":/icon/videoNext_press.png");
    ui->playBtn->SetIcons(":/icon/videoPlay.png", ":/icon/videoPlay_hover.png", ":/icon/videoPlay_press.png",
                               ":/icon/videoPause.png", ":/icon/videoPause_hover.png", ":/icon/videoPause_press.png");
}

VideoDialog::~VideoDialog()
{
    delete ui;
}
