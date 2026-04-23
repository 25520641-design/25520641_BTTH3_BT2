#ifndef BT2_H
#define BT2_H

using namespace std;

// Lop bieu dien mot diem tren mat phang toa do
class cDiem {
private:
    double x, y;
public:
    cDiem(double _x = 0, double _y = 0);
    void Nhap();
    void Xuat() const;
    double KhoangCach(const cDiem& d) const;


    double GetX() const;
    double GetY() const;

    // Cac phep bien doi
    void TinhTien(double dx, double dy);
    void Quay(double goc_do);
    void ThuPhong(double k);
};

// Lop bieu dien da giac n dinh
class cDaGiac {
private:
    int n;
    cDiem* Dinh;

public:

    cDaGiac();
    ~cDaGiac();


    void Nhap();
    void Xuat() const;
    double TinhChuVi() const;
    double TinhDienTich() const;


    void TinhTien(double dx, double dy);
    void Quay(double goc_do);
    void PhongTo(double k);
    void ThuNho(double k);
};

#endif
