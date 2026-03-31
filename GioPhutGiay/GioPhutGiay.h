#ifndef GIOPHUTGIAY_H
#define GIOPHUTGIAY_H
class GioPhutGiay
{
private:
    int iGio, iPhut, iGiay;

public:
    void Nhap();
    void Xuat();
    bool KiemTraGioHopLe(GioPhutGiay &a);
    GioPhutGiay CongThemMotGiay(GioPhutGiay &a);
};
#endif