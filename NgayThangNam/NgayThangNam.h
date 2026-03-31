#ifndef NGAYTHANGNAM_H
#define NGAYTHANGNAM_H
class NgayThangNam
{
private:
    int iNgay, iThang, iNam;

public:
    void Nhap();
    void Xuat();
    bool KiemTraNamNhuan(NgayThangNam &ntn);
    int NgayTrongThang(NgayThangNam &ntn);
    bool KiemTraNgayHopLe(NgayThangNam &ntn);
    NgayThangNam NgayTiepTheo(NgayThangNam &ntn);
};
#endif