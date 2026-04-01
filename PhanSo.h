#ifndef CLIONPROJECTS_PHANSO_H
#define CLIONPROJECTS_PHANSO_H

class PhanSo {
private:
    int iTu, iMau;
public:
    void Nhap();
    void Xuat();
    void RutGon();

    PhanSo TinhTong(PhanSo ps);
    PhanSo TinhHieu(PhanSo ps);
    PhanSo TinhTich(PhanSo ps);
    PhanSo TinhThuong(PhanSo ps);

    int SoSanh(PhanSo ps);
};
#endif //CLIONPROJECTS_PHANSO_H