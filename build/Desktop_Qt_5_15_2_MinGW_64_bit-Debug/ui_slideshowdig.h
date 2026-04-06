/********************************************************************************
** Form generated from reading UI file 'slideshowdig.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SLIDESHOWDIG_H
#define UI_SLIDESHOWDIG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "picanimationwid.h"
#include "picbutton.h"
#include "picstatebtn.h"
#include "prelistwid.h"

QT_BEGIN_NAMESPACE

class Ui_SlideShowDig
{
public:
    QVBoxLayout *verticalLayout;
    QWidget *slideShow;
    QGridLayout *gridLayout;
    QWidget *slideprewid;
    QVBoxLayout *verticalLayout_3;
    PicButton *slidepreBtn;
    PicAnimationWid *picAnimation;
    QWidget *slidenextwid;
    QVBoxLayout *verticalLayout_2;
    PicButton *slidenextBtn;
    QHBoxLayout *horizontalLayout_3;
    PicStateBtn *playBtn;
    PicButton *closeBtn;
    QWidget *preShow;
    QHBoxLayout *horizontalLayout;
    QWidget *widget;
    PreListWid *preListWidget;

    void setupUi(QDialog *SlideShowDig)
    {
        if (SlideShowDig->objectName().isEmpty())
            SlideShowDig->setObjectName(QString::fromUtf8("SlideShowDig"));
        SlideShowDig->resize(1128, 490);
        verticalLayout = new QVBoxLayout(SlideShowDig);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        slideShow = new QWidget(SlideShowDig);
        slideShow->setObjectName(QString::fromUtf8("slideShow"));
        gridLayout = new QGridLayout(slideShow);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        slideprewid = new QWidget(slideShow);
        slideprewid->setObjectName(QString::fromUtf8("slideprewid"));
        slideprewid->setMinimumSize(QSize(80, 0));
        slideprewid->setMaximumSize(QSize(80, 16777215));
        verticalLayout_3 = new QVBoxLayout(slideprewid);
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        slidepreBtn = new PicButton(slideprewid);
        slidepreBtn->setObjectName(QString::fromUtf8("slidepreBtn"));

        verticalLayout_3->addWidget(slidepreBtn);


        gridLayout->addWidget(slideprewid, 1, 0, 1, 1);

        picAnimation = new PicAnimationWid(slideShow);
        picAnimation->setObjectName(QString::fromUtf8("picAnimation"));

        gridLayout->addWidget(picAnimation, 1, 1, 1, 1);

        slidenextwid = new QWidget(slideShow);
        slidenextwid->setObjectName(QString::fromUtf8("slidenextwid"));
        slidenextwid->setMinimumSize(QSize(80, 0));
        slidenextwid->setMaximumSize(QSize(80, 16777215));
        verticalLayout_2 = new QVBoxLayout(slidenextwid);
        verticalLayout_2->setObjectName(QString::fromUtf8("verticalLayout_2"));
        slidenextBtn = new PicButton(slidenextwid);
        slidenextBtn->setObjectName(QString::fromUtf8("slidenextBtn"));

        verticalLayout_2->addWidget(slidenextBtn);


        gridLayout->addWidget(slidenextwid, 1, 2, 1, 1);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        playBtn = new PicStateBtn(slideShow);
        playBtn->setObjectName(QString::fromUtf8("playBtn"));

        horizontalLayout_3->addWidget(playBtn);

        closeBtn = new PicButton(slideShow);
        closeBtn->setObjectName(QString::fromUtf8("closeBtn"));

        horizontalLayout_3->addWidget(closeBtn);


        gridLayout->addLayout(horizontalLayout_3, 0, 2, 1, 1);


        verticalLayout->addWidget(slideShow);

        preShow = new QWidget(SlideShowDig);
        preShow->setObjectName(QString::fromUtf8("preShow"));
        horizontalLayout = new QHBoxLayout(preShow);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        widget = new QWidget(preShow);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setMinimumSize(QSize(0, 120));
        widget->setMaximumSize(QSize(16777215, 120));
        preListWidget = new PreListWid(widget);
        preListWidget->setObjectName(QString::fromUtf8("preListWidget"));
        preListWidget->setGeometry(QRect(10, 10, 16777215, 110));
        preListWidget->setMinimumSize(QSize(0, 110));
        preListWidget->setMaximumSize(QSize(16777215, 110));
        preListWidget->setFlow(QListView::LeftToRight);
        preListWidget->setViewMode(QListView::ListMode);

        horizontalLayout->addWidget(widget);


        verticalLayout->addWidget(preShow);

        verticalLayout->setStretch(0, 7);
        verticalLayout->setStretch(1, 1);

        retranslateUi(SlideShowDig);

        QMetaObject::connectSlotsByName(SlideShowDig);
    } // setupUi

    void retranslateUi(QDialog *SlideShowDig)
    {
        SlideShowDig->setWindowTitle(QCoreApplication::translate("SlideShowDig", "Dialog", nullptr));
        slidepreBtn->setText(QString());
        slidenextBtn->setText(QString());
        playBtn->setText(QString());
        closeBtn->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class SlideShowDig: public Ui_SlideShowDig {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SLIDESHOWDIG_H
