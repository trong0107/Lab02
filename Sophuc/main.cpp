#include <iostream>
#include "SoPhuc.h"
using namespace std;
int main()
{
    SoPhuc a, b;
    cout << "Nhap so phuc A:\n";
    a.Nhap();
    cout << "Nhap so phuc B:\n";
    b.Nhap();
    SoPhuc Tong = a.TinhTong(b);
    SoPhuc Hieu = a.TinhHieu(b);
    SoPhuc Tich = a.TinhTich(b);
    cout << "\n\nTong: ";
    Tong.Xuat();

    cout << "\nHieu: ";
    Hieu.Xuat();

    cout << "\nTich: ";
    Tich.Xuat();

    cout << "\nThuong: ";
    a.XuatThuong(b);
    return 0;
}