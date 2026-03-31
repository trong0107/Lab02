#include <iostream>
#include "NgayThangNam.h"
using namespace std;
// Nhập vào ngày tháng năm
void NgayThangNam::Nhap()
{
    cout << "Nhap Ngay: ";
    cin >> iNgay;
    cout << "Nhap Thang: ";
    cin >> iThang;
    cout << "Nhap Nam: ";
    cin >> iNam;
}
// Xuất ra ngày cần tìm
void NgayThangNam::Xuat()
{
    cout << "Ngay tiep theo la: ";
    cout << iNgay << "/" << iThang << "/" << iNam;
}
// Kiểm tra năm nhuận nhập vào 1 năm trả ra đúng hoặc sai
bool NgayThangNam::KiemTraNamNhuan(NgayThangNam &ntn)
{
    if (iNam % 400 == 0 || (iNam % 4 == 0 && iNam % 100 != 0))
        return true;
    else
        return false;
}
// Xem trong tháng được nhập vào có bao nhiêu ngày
int NgayThangNam::NgayTrongThang(NgayThangNam &ntn)
{
    if (iThang == 2 && KiemTraNamNhuan(ntn))
        return 29;
    else
        return 28;

    if (iThang == 4 || iThang == 6 || iThang == 9 || iThang == 11)
        return 30;
    else
        return 31;
}
// Kiểm tra xem Ngày Tháng Năm Nhập vào có hợp lệ không
bool NgayThangNam::KiemTraNgayHopLe(NgayThangNam &ntn)
{
    if (iNam < 0)
        return false;
    if (iThang < 1 || iThang > 12)
        return false;
    if (iNgay < 1 || iNgay > NgayTrongThang(ntn))
        return false;

    return true;
}
// Tìm ngày tiếp theo nếu ngày nhập vào hợp lệ
NgayThangNam NgayThangNam::NgayTiepTheo(NgayThangNam &ntn)
{
    iNgay++;
    if (iNgay > NgayTrongThang(ntn)) // Nếu ngày lớn hơn số ngày trong tháng thì ngày = 1 và tháng tăng 1
    {
        iNgay = 1;
        iThang++;
        if (iThang > 12) // Nếu tháng lớn hơn 12 thì tháng = 1 và Năm tăng 1
        {
            iThang = 1;
            iNam++;
        }
    }
    return *this;
}
