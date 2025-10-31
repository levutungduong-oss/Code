#include <iostream>
#include <string>
using namespace std;

class Anpham {
protected:
    string ten;
    double giaThanh;
public:
    void nhap() {
        cout << "Nhap ten an pham: ";
        cin.ignore();
        getline(cin, ten);
        cout << "Nhap gia thanh: ";
        cin >> giaThanh;
    }
    void xuat() const {
        cout << "Ten an pham: " << ten << endl;
        cout << "Gia thanh: " << giaThanh << endl;
    }
    string getten() const {
        return ten;
    }
};

class Sach : public Anpham {
protected:
    int soTrang;
public:
    void nhap() {
        Anpham::nhap();
        cout << "Nhap so trang: ";
        cin >> soTrang;
    }
    void xuat() const {
        Anpham::xuat();
        cout << "So trang: " << soTrang << endl;
    }
    int getsoTrang() const {
        return soTrang;
    }
};

class DiaCD : public Anpham {
private:
    int soPhut;
public:
    void nhap() {
        Anpham::nhap();
        cout << "Nhap so phut: ";
        cin >> soPhut;
    }
    void xuat() const {
        Anpham::xuat();
        cout << "So phut: " << soPhut << endl;
    }
};

int main() {
    int nSach, nCD;

    cout << "Nhap so luong sach: ";
    cin >> nSach;
    Sach ds1[100];

    cout << "\n=== Nhap thong tin sach ===\n";
    for (int i = 0; i < nSach; i++) {
        cout << "\nSach thu " << i + 1 << ":\n";
        ds1[i].nhap();
    }

    cout << "\n=== Cac sach co so trang tren 500 ===\n";
    bool coSach = false;
    for (int i = 0; i < nSach; i++) {
        if (ds1[i].getsoTrang() > 500) {
            ds1[i].xuat();
            coSach = true;
        }
    }
    if (!coSach) {
        cout << "Khong co sach nao co so trang tren 500.\n";
    }

    cout << "\nNhap so luong dia CD: ";
    cin >> nCD;
    DiaCD ds2[100];

    cout << "\n=== Nhap thong tin dia CD ===\n";
    for (int i = 0; i < nCD; i++) {
        cout << "\nDia CD thu " << i + 1 << ":\n";
        ds2[i].nhap();
    }

    string tenDiaCD;
    cin.ignore(); // xóa bộ đệm trước khi dùng getline
    cout << "\nNhap ten dia CD can tim: ";
    getline(cin, tenDiaCD);

    cout << "\n=== Ket qua tim kiem dia CD ===\n";
    bool coDiaCD = false;
    for (int i = 0; i < nCD; i++) {
        if (ds2[i].getten() == tenDiaCD) {
            ds2[i].xuat();
            coDiaCD = true;
        }
    }
    if (!coDiaCD) {
        cout << "Khong tim thay dia CD nao.\n";
    }

    return 0;
}
