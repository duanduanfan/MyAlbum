/********************************************************************************
** Form generated from reading UI file 'videodialog.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_VIDEODIALOG_H
#define UI_VIDEODIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QSlider>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "picbutton.h"
#include "picstatebtn.h"

QT_BEGIN_NAMESPACE

class Ui_VideoDialog
{
public:
    QGridLayout *gridLayout;
    QVBoxLayout *verticalLayout;
    QLabel *videoLab;
    QWidget *videoWid;
    QGridLayout *gridLayout_2;
    PicStateBtn *playBtn;
    QSlider *volumeSlider;
    PicButton *previousBtn;
    QLabel *label_2;
    PicButton *nextBtn;
    QComboBox *speedBox;
    QComboBox *selectBox;
    QSlider *proGressSlider;

    void setupUi(QDialog *VideoDialog)
    {
        if (VideoDialog->objectName().isEmpty())
            VideoDialog->setObjectName(QString::fromUtf8("VideoDialog"));
        VideoDialog->resize(950, 547);
        gridLayout = new QGridLayout(VideoDialog);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        videoLab = new QLabel(VideoDialog);
        videoLab->setObjectName(QString::fromUtf8("videoLab"));

        verticalLayout->addWidget(videoLab);

        videoWid = new QWidget(VideoDialog);
        videoWid->setObjectName(QString::fromUtf8("videoWid"));
        gridLayout_2 = new QGridLayout(videoWid);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        playBtn = new PicStateBtn(videoWid);
        playBtn->setObjectName(QString::fromUtf8("playBtn"));
        playBtn->setMaximumSize(QSize(50, 16777215));

        gridLayout_2->addWidget(playBtn, 2, 3, 1, 1);

        volumeSlider = new QSlider(videoWid);
        volumeSlider->setObjectName(QString::fromUtf8("volumeSlider"));
        volumeSlider->setMaximumSize(QSize(200, 20));
        volumeSlider->setOrientation(Qt::Horizontal);

        gridLayout_2->addWidget(volumeSlider, 2, 5, 1, 1);

        previousBtn = new PicButton(videoWid);
        previousBtn->setObjectName(QString::fromUtf8("previousBtn"));
        previousBtn->setMaximumSize(QSize(50, 16777215));

        gridLayout_2->addWidget(previousBtn, 2, 2, 1, 1);

        label_2 = new QLabel(videoWid);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setMaximumSize(QSize(150, 16777215));

        gridLayout_2->addWidget(label_2, 2, 1, 1, 1);

        nextBtn = new PicButton(videoWid);
        nextBtn->setObjectName(QString::fromUtf8("nextBtn"));
        nextBtn->setMaximumSize(QSize(50, 16777215));

        gridLayout_2->addWidget(nextBtn, 2, 4, 1, 1);

        speedBox = new QComboBox(videoWid);
        speedBox->addItem(QString());
        speedBox->addItem(QString());
        speedBox->addItem(QString());
        speedBox->addItem(QString());
        speedBox->addItem(QString());
        speedBox->addItem(QString());
        speedBox->addItem(QString());
        speedBox->setObjectName(QString::fromUtf8("speedBox"));
        speedBox->setMaximumSize(QSize(55, 16777215));
        QFont font;
        font.setPointSize(9);
        speedBox->setFont(font);

        gridLayout_2->addWidget(speedBox, 2, 6, 1, 1);

        selectBox = new QComboBox(videoWid);
        selectBox->setObjectName(QString::fromUtf8("selectBox"));
        selectBox->setMaximumSize(QSize(100, 16777215));

        gridLayout_2->addWidget(selectBox, 2, 0, 1, 1);

        proGressSlider = new QSlider(videoWid);
        proGressSlider->setObjectName(QString::fromUtf8("proGressSlider"));
        proGressSlider->setOrientation(Qt::Horizontal);

        gridLayout_2->addWidget(proGressSlider, 0, 1, 1, 6);


        verticalLayout->addWidget(videoWid);

        verticalLayout->setStretch(0, 9);

        gridLayout->addLayout(verticalLayout, 0, 0, 1, 1);


        retranslateUi(VideoDialog);

        QMetaObject::connectSlotsByName(VideoDialog);
    } // setupUi

    void retranslateUi(QDialog *VideoDialog)
    {
        VideoDialog->setWindowTitle(QCoreApplication::translate("VideoDialog", "Dialog", nullptr));
        videoLab->setText(QString());
        playBtn->setText(QString());
        previousBtn->setText(QString());
        label_2->setText(QString());
        nextBtn->setText(QString());
        speedBox->setItemText(0, QCoreApplication::translate("VideoDialog", "\345\200\215\351\200\237", nullptr));
        speedBox->setItemText(1, QCoreApplication::translate("VideoDialog", "0.5x", nullptr));
        speedBox->setItemText(2, QCoreApplication::translate("VideoDialog", "0.75x", nullptr));
        speedBox->setItemText(3, QCoreApplication::translate("VideoDialog", "1.0x", nullptr));
        speedBox->setItemText(4, QCoreApplication::translate("VideoDialog", "1.25x", nullptr));
        speedBox->setItemText(5, QCoreApplication::translate("VideoDialog", "1.5x", nullptr));
        speedBox->setItemText(6, QCoreApplication::translate("VideoDialog", "2.0x", nullptr));

    } // retranslateUi

};

namespace Ui {
    class VideoDialog: public Ui_VideoDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_VIDEODIALOG_H
