#include "mouseevent.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MouseEvent w;  // ← 用類別名稱，不是檔名
    w.show();
    return a.exec();
}
