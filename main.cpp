#include <iostream>
#include "PhanSo.h"
using namespace std;
int main() {
    PhanSo a, b;

    cout << "Nhap phan so A: " << '\n';
    a.Nhap();

    cout << "Nhap phan so B: " << '\n';
    b.Nhap();

    cout << "PhanSo A: ";
    a.RutGon();
    a.Xuat();

    cout << "\nPhanSo B: ";
    b.RutGon();
    b.Xuat();

    PhanSo tong = a.TinhTong(b);
    PhanSo hieu = a.TinhHieu(b);
    PhanSo tich = a.TinhTich(b);
    PhanSo thuong = a.TinhThuong(b);
    cout << "\nTong: ";
    tong.Xuat();
    cout << "\nHieu: ";
    hieu.Xuat();
    cout << "\nTich: ";
    tich.Xuat();
    cout << "\nThuong: ";
    thuong.Xuat();
    int cmp = a.SoSanh(b);
    if (cmp == 0) cout << "\nA = B";
    else if (cmp == 1) cout << "\nA > B";
    else cout << "\nA < B";
}