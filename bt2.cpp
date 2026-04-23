#include "bt2.h"
#include <iostream>
#include <cmath>

#define PI 3.14159265358979323846

using namespace std;

// TRIEN KHAI LOP cDiem
cDiem::cDiem(double _x, double _y) : x(_x), y(_y) {}

void cDiem::Nhap() {
    cin >> x >> y;
}

void cDiem::Xuat() const {
    cout << "(" << x << ", " << y << ")";
}

double cDiem::KhoangCach(const cDiem& d) const {
    return sqrt(pow(x - d.x, 2) + pow(y - d.y, 2));
}

double cDiem::GetX() const { return x; }
double cDiem::GetY() const { return y; }

void cDiem::TinhTien(double dx, double dy) {
    x += dx;
    y += dy;
}

void cDiem::Quay(double goc_do) {
    double rad = goc_do * PI / 180.0;
    double x_new = x * cos(rad) - y * sin(rad);
    double y_new = x * sin(rad) + y * cos(rad);
    x = x_new;
    y = y_new;
}

void cDiem::ThuPhong(double k) {
    x *= k;
    y *= k;
}
// TRIEN KHAI LOP cDaGiac
cDaGiac::cDaGiac() {
    n = 0;
    Dinh = NULL;
}

cDaGiac::~cDaGiac() {

    if (Dinh != NULL) {
        delete[] Dinh;
    }
}

void cDaGiac::Nhap() {
    do {
        cout << "Nhap so dinh cua da giac (n >= 3): ";
        cin >> n;
        if (n < 3) {
            cout << "Da giac phai co it nhat 3 dinh. Vui long nhap lai!\n";
        }
    } while (n < 3);

    // Cap phat bo nho cho n dinh
    if (Dinh != NULL) delete[] Dinh;
    Dinh = new cDiem[n];

    cout << "Nhap toa do cac dinh theo thu tu vong quanh da giac:\n";
    for (int i = 0; i < n; i++) {
        cout << "Dinh " << i + 1 << " (x y): ";
        Dinh[i].Nhap();
    }
}

void cDaGiac::Xuat() const {
    cout << "Da giac co " << n << " dinh: ";
    for (int i = 0; i < n; i++) {
        Dinh[i].Xuat();
        if (i < n - 1) cout << " -> ";
    }
    cout << " -> "; Dinh[0].Xuat(); // Vong lai dinh dau tien
}

double cDaGiac::TinhChuVi() const {
    if (n < 3) return 0;
    double chuVi = 0;
    for (int i = 0; i < n - 1; i++) {
        chuVi += Dinh[i].KhoangCach(Dinh[i + 1]);
    }
    // Cong them khoang cach tu dinh cuoi ve dinh dau
    chuVi += Dinh[n - 1].KhoangCach(Dinh[0]);
    return chuVi;
}

double cDaGiac::TinhDienTich() const {
    // Tinh dien tich da giac bang Cong thuc Shoelace
    if (n < 3) return 0;
    double dienTich = 0.0;
    int j = n - 1; // j la dinh truoc i

    for (int i = 0; i < n; i++) {
        dienTich += (Dinh[j].GetX() * Dinh[i].GetY()) - (Dinh[i].GetX() * Dinh[j].GetY());
        j = i;
    }
    return abs(dienTich / 2.0);
}

void cDaGiac::TinhTien(double dx, double dy) {
    for (int i = 0; i < n; i++) {
        Dinh[i].TinhTien(dx, dy);
    }
}

void cDaGiac::Quay(double goc_do) {
    for (int i = 0; i < n; i++) {
        Dinh[i].Quay(goc_do);
    }
}

void cDaGiac::PhongTo(double k) {
    if (k <= 1) {
        cout << "He so k phai > 1 de phong to.\n";
        return;
    }
    for (int i = 0; i < n; i++) {
        Dinh[i].ThuPhong(k);
    }
}

void cDaGiac::ThuNho(double k) {
    if (k <= 1) {
        cout << "He so k phai > 1 de thu nho.\n";
        return;
    }
    for (int i = 0; i < n; i++) {
        Dinh[i].ThuPhong(1.0 / k);
    }
}
