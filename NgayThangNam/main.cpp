#include <iostream>
#include "NgayThangNam.h"
using namespace std;
int main()
{
    NgayThangNam a;
    a.Nhap();
    // Nếu ngày nhập vào không hợp lệ thì xuất ngay khong hop le
    if (!a.KiemTraNgayHopLe(a))
    {
        cout << "Ngay khong hop le";
        return 0;
    }
    a.KiemTraNamNhuan(a);
    a.NgayTrongThang(a);
    a.NgayTiepTheo(a);
    a.Xuat();
}