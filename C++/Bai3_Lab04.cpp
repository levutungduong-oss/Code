#include <iostream>
#include <cstring>
using namespace std;

class MatHang {
protected:
    string maHang;
    string tenHang;
    double donGia;

public:
    // Hàm tạo không tham số
    MatHang() {
        maHang = "";
        tenHang = "";
        donGia = 0;
    }

    // Hàm tạo có 3 tham số
    MatHang(string ma, string ten, double gia) {
        maHang = ma;
        tenHang = ten;
        donGia = gia;
    }

    // Hàm hủy
    ~MatHang() {}

    // Toán tử nhập >>
    friend istream& operator>>(istream& is, MatHang& mh) {
        cout << "Nhap ma hang: ";
        is >> mh.maHang;
        is.ignore();
        cout << "Nhap ten hang: ";
        getline(is, mh.tenHang);
        cout << "Nhap don gia: ";
        is >> mh.donGia;
        return is;
    }

    // Getter để truy cập từ lớp kế thừa
    string getMaHang() const {
        return maHang;
    }

    double getDonGia() const {
        return donGia;
    }

    string getTenHang() const {
        return tenHang;
    }
};

class BanhKeo : public MatHang {
private:
    string noiSX; // Nơi sản xuất

public:
    // Hàm tạo không tham số
    BanhKeo() : MatHang() {
        noiSX = "";
    }

    // Hàm tạo có 4 tham số
    BanhKeo(string ma, string ten, double gia, string nsx)
        : MatHang(ma, ten, gia) {
        noiSX = nsx;
    }

    // Hàm tính chiết khấu
    double chietKhau() const {
        return donGia * 0.01; // 1% đơn giá
    }

    // Toán tử nhập >>
    friend istream& operator>>(istream& is, BanhKeo& bk) {
        // Gọi nhập phần mặt hàng trước
        cout << "Nhap thong tin banh keo " << endl;
        is >> static_cast<MatHang&>(bk);
        is.ignore();
        cout << "Nhap noi san xuat: ";
        getline(is, bk.noiSX);
        return is;
    }

    // Toán tử xuất <<
    friend ostream& operator<<(ostream& os, const BanhKeo& bk) {
        os << "Ma hang: " << bk.maHang
           << " - Ten hang: " << bk.tenHang
           << " - Don gia: " << bk.donGia
           << " - Noi SX: " << bk.noiSX
           << " - Chiet khau: " << bk.chietKhau();
        return os;
    }
};

int main() {
    int n;
    cout << "Nhap so luong banh keo: ";
    cin >> n;
    cin.ignore();

    BanhKeo* ds = new BanhKeo[n];

    // Nhập danh sách
    for (int i = 0; i < n; i++) {
        cout << "\nNhap banh keo thu " << i + 1 << endl;
        cin >> ds[i];
    }

    cout << "\nDANH SACH BANH KEO CO MA KHAC 'MO1'" << endl;
    for (int i = 0; i < n; i++) {
        if (ds[i].getMaHang() != "MO1") {
            cout << ds[i] << endl;
        }
    }

    delete[] ds;
    return 0;
}
