#include <iostream>
#include <string>
using namespace std;

// =================== Lớp HANGHOA ===================
class HangHoa {
protected:
    string ma;
    string ten;
    double dongia;
public:
    HangHoa() : ma(""), ten(""), dongia(0) {}
    HangHoa(string ma, string ten, double dongia) {
        this->ma = ma;
        this->ten = ten;
        this->dongia = dongia;
    }
    ~HangHoa() {}

    void nhap() {
        cout << "Nhap ma hang: "; getline(cin, ma);
        cout << "Nhap ten hang: "; getline(cin, ten);
        cout << "Nhap don gia: "; cin >> dongia;
        cin.ignore();
    }

    void xuat() const {
        cout << "Ma: " << ma << " | Ten: " << ten << " | Don gia: " << dongia;
    }

    string getMa() const { return ma; }
    string getTen() const { return ten; }
    double getDonGia() const { return dongia; }

    void setMa(string m) { ma = m; }
    void setTen(string t) { ten = t; }
    void setDonGia(double g) { dongia = g; }
};

// =================== Lớp MT ===================
class MT : public HangHoa {
protected:
    double tocdo;
    int soluong;
public:
    MT() : HangHoa(), tocdo(0), soluong(0) {}
    MT(string ma, string ten, double dongia, double tocdo, int soluong)
        : HangHoa(ma, ten, dongia), tocdo(tocdo), soluong(soluong) {}
    ~MT() {}

    double tinhThanhTien() const {
        return soluong * dongia;
    }

    friend istream& operator>>(istream& in, MT& m) {
        cout << "Nhap ma hang: "; getline(in, m.ma);
        cout << "Nhap ten hang: "; getline(in, m.ten);
        cout << "Nhap don gia: "; in >> m.dongia;
        cout << "Nhap toc do: "; in >> m.tocdo;
        cout << "Nhap so luong: "; in >> m.soluong;
        in.ignore();
        return in;
    }

    friend ostream& operator<<(ostream& out, const MT& m) {
        out << "Ma: " << m.ma
            << " | Ten: " << m.ten
            << " | Don gia: " << m.dongia
            << " | Toc do: " << m.tocdo
            << " | So luong: " << m.soluong
            << " | Thanh tien: " << m.tinhThanhTien();
        return out;
    }

    double getTocDo() const { return tocdo; }
    int getSoLuong() const { return soluong; }

    void setTocDo(double t) { tocdo = t; }
    void setSoLuong(int s) { soluong = s; }
};

// =================== Lớp MTXT ===================
class MTXT : public MT {
private:
    double trongluong;
public:
    MTXT() : MT(), trongluong(0) {}
    MTXT(string ma, string ten, double dongia, double tocdo, int soluong, double tl)
        : MT(ma, ten, dongia, tocdo, soluong), trongluong(tl) {}
    ~MTXT() {}

    double tinhPhiBaoTri() const {
        return 0.05 * dongia;
    }

    friend istream& operator>>(istream& in, MTXT& m) {
        cout << "Nhap ma hang: "; getline(in, m.ma);
        cout << "Nhap ten hang: "; getline(in, m.ten);
        cout << "Nhap don gia: "; in >> m.dongia;
        cout << "Nhap toc do: "; in >> m.tocdo;
        cout << "Nhap so luong: "; in >> m.soluong;
        cout << "Nhap trong luong: "; in >> m.trongluong;
        in.ignore();
        return in;
    }

    friend ostream& operator<<(ostream& out, const MTXT& m) {
        out << "Ma: " << m.ma
            << " | Ten: " << m.ten
            << " | Don gia: " << m.dongia
            << " | Toc do: " << m.tocdo
            << " | So luong: " << m.soluong
            << " | Trong luong: " << m.trongluong
            << " | Thanh tien: " << m.tinhThanhTien()
            << " | Phi bao tri: " << m.tinhPhiBaoTri();
        return out;
    }

    double getTrongLuong() const { return trongluong; }
    void setTrongLuong(double t) { trongluong = t; }
};

// =================== HÀM CHÍNH ===================
int main() {
    MTXT ds[100];
    int n = 0;
    int chon;

    do {
        cout << "\n========== MENU ==========\n";
        cout << "1. Nhap danh sach may tinh xach tay\n";
        cout << "2. Hien thi danh sach\n";
        cout << "3. Tim theo ma\n";
        cout << "4. Liet ke theo ten\n";
        cout << "5. Tinh tong phi bao tri\n";
        cout << "6. Tim may co toc do nho nhat\n";
        cout << "7. Sua thong tin may tinh\n";
        cout << "8. Xoa may tinh theo ma\n";
        cout << "9. Chen them may tinh tai vi tri k\n";
        cout << "10. Sap xep tang dan theo ma\n";
        cout << "0. Thoat\n";
        cout << "==========================\n";
        cout << "Nhap lua chon: ";
        cin >> chon;
        cin.ignore();

        switch (chon) {
        case 1:
            cout << "Nhap so luong may tinh xach tay: ";
            cin >> n;
            cin.ignore();
            for (int i = 0; i < n; i++) {
                cout << "\nNhap may thu " << i + 1 << ":\n";
                cin >> ds[i];
            }
            break;

        case 2:
            cout << "\n--- Danh sach may tinh xach tay ---\n";
            for (int i = 0; i < n; i++)
                cout << ds[i] << endl;
            break;

        case 3: {
            string ma;
            cout << "Nhap ma can tim: "; getline(cin, ma);
            bool found = false;
            for (int i = 0; i < n; i++) {
                if (ds[i].getMa() == ma) {
                    cout << ds[i] << endl;
                    found = true;
                }
            }
            if (!found) cout << "Khong tim thay!\n";
            break;
        }

        case 4: {
            string ten;
            cout << "Nhap ten can liet ke: "; getline(cin, ten);
            for (int i = 0; i < n; i++)
                if (ds[i].getTen() == ten) cout << ds[i] << endl;
            break;
        }

        case 5: {
            double tong = 0;
            for (int i = 0; i < n; i++)
                tong += ds[i].tinhPhiBaoTri();
            cout << "Tong phi bao tri: " << tong << endl;
            break;
        }

        case 6: {
            if (n == 0) { cout << "Danh sach rong!\n"; break; }
            double minSpeed = ds[0].getTocDo();
            int idx = 0;
            for (int i = 1; i < n; i++)
                if (ds[i].getTocDo() < minSpeed) {
                    minSpeed = ds[i].getTocDo();
                    idx = i;
                }
            cout << "May co toc do nho nhat:\n" << ds[idx] << endl;
            break;
        }

        case 7: {
            string ma;
            cout << "Nhap ma may can sua: "; getline(cin, ma);
            bool found = false;
            for (int i = 0; i < n; i++) {
                if (ds[i].getMa() == ma) {
                    cout << "Nhap lai thong tin moi:\n";
                    cin >> ds[i];
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Khong tim thay!\n";
            break;
        }

        case 8: {
            string ma;
            cout << "Nhap ma may can xoa: "; getline(cin, ma);
            bool found = false;
            for (int i = 0; i < n; i++) {
                if (ds[i].getMa() == ma) {
                    for (int j = i; j < n - 1; j++)
                        ds[j] = ds[j + 1];
                    n--;
                    found = true;
                    cout << "Da xoa!\n";
                    break;
                }
            }
            if (!found) cout << "Khong tim thay!\n";
            break;
        }

        case 9: {
            int k;
            cout << "Nhap vi tri can chen (0-" << n << "): ";
            cin >> k;
            cin.ignore();
            if (k < 0 || k > n) {
                cout << "Vi tri khong hop le!\n";
                break;
            }
            for (int i = n; i > k; i--)
                ds[i] = ds[i - 1];
            cout << "Nhap may tinh moi:\n";
            cin >> ds[k];
            n++;
            break;
        }

        case 10: {
            for (int i = 0; i < n - 1; i++)
                for (int j = i + 1; j < n; j++)
                    if (ds[i].getMa() > ds[j].getMa()) {
                        MTXT temp = ds[i];
                        ds[i] = ds[j];
                        ds[j] = temp;
                    }
            cout << "Da sap xep xong!\n";
            break;
        }

        case 0:
            cout << "Thoat chuong trinh.\n";
            break;

        default:
            cout << "Lua chon khong hop le!\n";
        }

    } while (chon != 0);

    return 0;
}
