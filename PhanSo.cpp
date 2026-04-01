#include <iostream>
#include "PhanSo.h"
using namespace std;
//Ham tim uoc chung lon nhat;
int UCLN (int a, int b) {
    if (b == 0) return a;
    return UCLN(b, a % b);
}
//Ham nhap tu so va mau so, neu mau = 0 thi yeu cau nhap lai;
void PhanSo::Nhap() {
    cout << "Nhap tu: ";
    cin >> iTu;
    do {
        cout << "Nhap mau (khac 0): ";
        cin >> iMau;
    } while (iMau == 0);
}
//Neu tu = 0 thi in ra 0, mau = 1 thi in ra tu, mau = 0 thi in ra "Error", con lai thi in ra nhu binh thuong
void PhanSo::Xuat() {
    if (iTu == 0) cout << 0;
    else if (iMau == 1) cout << iTu;
    else if (iMau == 0) cout << "Error";
    else cout << iTu << "/" << iMau;
}
//Ham rut gon phan so;
//Vi du: Input: 2/4, Output: 1/2;
void PhanSo::RutGon() {
    int ucln = UCLN(iTu, iMau);
    iTu /= ucln, iMau /= ucln;
    //Neu mau < 0 thi doi dau cua tu va mau;
    if (iMau < 0) {
        iTu = -iTu;
        iMau = -iMau;
    }
}
//Ham tinh tong;
//Vi du: Input: PhanSo A: 3/4, PhanSo B: 7/4, Output: 5/2;
PhanSo PhanSo::TinhTong(PhanSo ps) {
    PhanSo kq;
    kq.iTu = iTu * ps.iMau + ps.iTu * iMau;
    kq.iMau = iMau * ps.iMau;
    kq.RutGon();
    return kq;
}
//Ham tinh hieu;
//Vi du: Input: PhanSo A: 3/4, PhanSo B: 1/2, Output: 1/4;
PhanSo PhanSo::TinhHieu(PhanSo ps) {
    PhanSo kq;
    kq.iTu = iTu * ps.iMau - ps.iTu * iMau;
    kq.iMau = iMau * ps.iMau;
    kq.RutGon();
    return kq;
}
//Ham tinh tich;
//Vi du: Input: PhanSo A: 2/3, PhanSo B: 1/3, Output: 2/9;
PhanSo PhanSo::TinhTich(PhanSo ps) {
    PhanSo kq;
    kq.iTu = iTu * ps.iTu;
    kq.iMau = iMau * ps.iMau;
    kq.RutGon();
    return kq;
}
//Ham tinh thuong;
//Vi du Input: PhanSo A: 2/3, PhanSo B: 1/3, Output: 2/1;
PhanSo PhanSo::TinhThuong(PhanSo ps) {
    PhanSo kq;
    kq.iTu = iTu * ps.iMau;
    kq.iMau = iMau * ps.iTu;
    kq.RutGon();
    return kq;
}
//Ham so sanh;
//Vi du: Input: PhanSo A: 1/2, PhanSo B: 1/4, Output: 1 (A > B);
int PhanSo::SoSanh(PhanSo ps) {
    int left = iTu * ps.iMau;
    int right = ps.iTu * iMau;
    if (left > right) return 1;
    if (left == right) return 0;
    return -1;
}
