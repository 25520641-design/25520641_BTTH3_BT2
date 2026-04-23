#include <iostream>
#include "bt2.h"

using namespace std;

int main() {
    cDaGiac dg;
    cout << " NHAP THONG TIN DA GIAC \n";
    dg.Nhap();

    cout << "\n THONG TIN CO BAN \n";
    dg.Xuat(); cout << endl;

    cout << "Chu vi: " << dg.TinhChuVi() << endl;
    cout << "Dien tich: " << dg.TinhDienTich() << endl;

    cout << "\n KIEM TRA TINH TIEN (dx=1, dy=1)\n";
    dg.TinhTien(1, 1);
    dg.Xuat(); cout << endl;

    cout << "\n KIEM TRA QUAY (90 do quanh goc O)\n";
    dg.Quay(90);
    dg.Xuat(); cout << endl;

    cout << "\n KIEM TRA PHONG TO (He so k=2)\n";
    dg.PhongTo(2);
    dg.Xuat(); cout << endl;

    cout << "\n KIEM TRA THU NHO (He so k=4) \n";
    dg.ThuNho(4);
    dg.Xuat(); cout << endl;

    return 0;
}
