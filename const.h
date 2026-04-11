#ifndef CONST_H
#define CONST_H

#endif // CONST_H

enum TreeItemType {
    TreeItemPro = 1, //表示项目被创建的条目
    TreeItemRoot, // 表示项目的根目录
    TreeItemDir, // 表示项目的文件夹
    TreeItemPic, // 表示项目的图片
    TreeItemVideo // 表示项目的视频
};

enum PicBtnState {
    PicBtnStateNormal = 1,
    PicBtnStateHover = 2,
    PicBtnStatePress = 3,

    PicBtnState2Normal = 4,
    PicBtnState2Hover = 5,
    PicBtnState2Press = 6
};

const int PROGRESS_WIDTH = 300;
const int PROGRESS_MAX = 300;
const int PREITEM_SIZE = 100;
const int PREICON_SIZE = 90;
