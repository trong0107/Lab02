#include <iostream>
#include "SoPhuc.h"
using namespace std;
// Nhập số phức gồm phần thực và phần ảo
void SoPhuc::Nhap()
{
    cout << "Nhap Phan Thuc: ";
    cin >> iThuc;
    cout << "Nhap Phan Ao: ";
    cin >> iAo;
}
// Xuất ra số phức cần tìm có dạng a+bi
void SoPhuc::Xuat()
{
    if (iThuc == 0 && iAo == 0)
        cout << 0;
    else if (iThuc == 0)
        cout << iAo << "i";
    else if (iAo == 0)
        cout << iThuc;
    else if (iAo > 0)
        cout << iThuc << "+" << iAo << "i";
    else if (iAo < 0)
        cout << iThuc << iAo << "i";
}
// Thương không xuất như tích tổng hiêu được mà phải xuất riêng
// Thương 2 số phức thì ta phải nhân sô phức đó với lượng liên hợp dưới mẫu , mấu là (a+bi) thì nhân với (a-bi) và ngược lại
void SoPhuc::XuatThuong(SoPhuc &a)
{
    int mau = a.iThuc * a.iThuc + a.iAo * a.iAo;

    int tuThuc = iThuc * a.iThuc + iAo * a.iAo;
    int tuAo = iAo * a.iThuc - iThuc * a.iAo;
    // In phần thực
    cout << tuThuc << "/" << mau;
    // Kiểm tra mẫu có băng 0 không
    if (mau == 0)
        cout << "Khong ton tai thuong";
    else
    {
        // In phần ảo
        if (tuAo > 0)
            cout << " + " << tuAo << "/" << mau << "i";
        else if (tuAo < 0)
            cout << " - " << -tuAo << "/" << mau << "i";
    }
}
// Tổng 2 số phức bằng Phần Thực cộng Phần Thực và Phần Ảo cộng Phần Ảo
SoPhuc SoPhuc::TinhTong(SoPhuc &a)
{
    SoPhuc kq;
    kq.iThuc = iThuc + a.iThuc;
    kq.iAo = iAo + a.iAo;
    return kq;
}
// Hiệu 2 sô phức là hiệu phần Thực với Phần Thực và Phần Ảo với Phần Ảo
SoPhuc SoPhuc::TinhHieu(SoPhuc &a)
{
    SoPhuc kq;
    kq.iThuc = iThuc - a.iThuc;
    kq.iAo = iAo - a.iAo;
    return kq;
}
// Tích 2 số phức phần thực bằng phần thực a nhân phần thực b trừ cho phần ảo a nhân phần ảo b vì i^2 = -1
// Phần ảo bằng tích phần thực a nhân ảo b cộng tích ảo a nhân thực b
SoPhuc SoPhuc::TinhTich(SoPhuc &a)
{
    SoPhuc kq;
    kq.iThuc = iThuc * a.iThuc - iAo * a.iAo; // ac - bd
    kq.iAo = iThuc * a.iAo + iAo * a.iThuc;   // ad + bc
    return kq;
}
