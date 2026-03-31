#include <iostream>
#include <iomanip>
#include "GioPhutGiay.h"
using namespace std;
int main()
{
    GioPhutGiay a;
    a.Nhap();
    if (!a.KiemTraGioHopLe(a))
    { // Nếu giờ nhập vào không hợp lệ thì xuất Gio Nhap Vao Khong Hop Le
        cout << " Gio Nhap Vao Khong Hop Le";
        return 0;
    }
    // Nếu hợp lệ thì cộng 1 giây rồi xuất
    a.CongThemMotGiay(a);
    a.Xuat();
    return 0;
}