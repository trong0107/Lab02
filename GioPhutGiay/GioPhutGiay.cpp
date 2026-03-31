#include <iostream>
#include <iomanip>
#include "GioPhutGiay.h"
using namespace std;
void GioPhutGiay::Nhap()
{
    cout << "Nhap Gio: ";
    cin >> iGio;
    cout << "NhapPhut: ";
    cin >> iPhut;
    cout << "Nhap Giay: ";
    cin >> iGiay;
}

void GioPhutGiay::Xuat()
{
    cout << "Gio sau khi cong 1 giay: ";
    cout << setfill('0')
         << setw(2) << iGio << ":"
         << setw(2) << iPhut << ":"
         << setw(2) << iGiay;
}
// Kiểm tra giờ phút giây nhập vào có hợp lệ hay không
bool GioPhutGiay::KiemTraGioHopLe(GioPhutGiay &a)
{
    if (iGio > 23 || iPhut > 59 || iGiay > 59)
        return false;
    else
        return true;
}
GioPhutGiay GioPhutGiay::CongThemMotGiay(GioPhutGiay &a)
{
    iGiay++;        // Tăng 1 giây
    if (iGiay > 59) // Nếu giây > 59 thì giây = 0 và phút cộng 1
    {
        iGiay = 00;
        iPhut++;
        if (iPhut > 59) // Nếu phút > 59 thì phút = 0 và giờ cộng 1
        {
            iPhut = 00;
            iGio++;
            if (iGio == 24)
            { // Nếu giờ bằng 24 thì reset về 0 hết
                iGio = 00;
                iPhut = 00;
                iGiay = 00;
            }
        }
    }
    return *this; // Trả về giờ phút giây sau khi tăng 1 giây bằng con trỏ this
}
