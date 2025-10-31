#include <iostream>
#include <iomanip>
using namespace std;

// Cấu trúc sinh viên
struct SV {
    int sobd;           // số báo danh
    char ht[30];        // họ tên
    float t, l, h, td;  // điểm Toán, Lý, Hóa, tổng điểm
};

// Lớp quản lý sinh viên
class SVien {
private:
    SV *sv;     // mảng sinh viên
    int sosv;   // số sinh viên

public:
    // Hàm tạo không tham số
    SVien() {
        sv = NULL;
        sosv = 0;
    }

    // Hàm tạo có tham số
    SVien(int n) {
        sv = new SV[n + 1];
        sosv = n;
    }

    // Hàm hủy
    ~SVien() {
        if (sosv) {
            delete[] sv;
            sv = NULL;
            sosv = 0;
        }
    }

    // Nhập danh sách sinh viên
    void nhap() {
        if (sosv) {
            for (int i = 0; i < sosv; i++) {
                cout << "Sinh vien " << i + 1 << ":\n";
                cout << "So bao danh: ";
                cin >> sv[i].sobd;
                cin.ignore();
                cout << "Ho ten: ";
                cin.get(sv[i].ht, 30);
                cout << "Diem Toan, Ly, Hoa: ";
                cin >> sv[i].t >> sv[i].l >> sv[i].h;
                sv[i].td = sv[i].t + sv[i].l + sv[i].h;
                cin.ignore();
            }
        }
    }

    // In danh sách sinh viên
    void in() {
        if (sosv) {
            cout << "\nDanh sach sinh vien:\n";
            cout << setw(20) << "Ho ten" << setw(10) << "So BD" << setw(10) << "Tong diem" << endl;
            for (int i = 0; i < sosv; i++) {
                cout << setw(20) << sv[i].ht << setw(10) << sv[i].sobd << setw(10) << sv[i].td << endl;
            }
        }
    }

    // In danh sách sinh viên trúng tuyển (>= 15 điểm)
    void intrungtuyen() {
        if (sosv) {
            cout << "\nDanh sach sinh vien trung tuyen (>=15 diem):\n";
            cout << setw(20) << "Ho ten" << setw(10) << "So BD" << setw(10) << "Tong diem" << endl;
            for (int i = 0; i < sosv; i++) {
                if (sv[i].td >= 15) {
                    cout << setw(20) << sv[i].ht << setw(10) << sv[i].sobd << setw(10) << sv[i].td << endl;
                }
            }
        }
    }

    // In sinh viên thủ khoa
    void inthukhoa() {
        if (sosv) {
            float Maxtd = sv[0].td;
            int chiso = 0;
            for (int i = 1; i < sosv; i++) {
                if (Maxtd < sv[i].td) {
                    Maxtd = sv[i].td;
                    chiso = i;
                }
            }
            cout << "\nSinh vien thu khoa:\n";
            cout << setw(20) << sv[chiso].ht << setw(10) << sv[chiso].sobd << setw(10) << sv[chiso].td << endl;
        }
    }
};

int main() {
    int n;
    cout << "Nhap so sinh vien: ";
    cin >> n;
    cin.ignore();

    SVien *s = new SVien(n);
    s->nhap();

    cout << "\nDanh sach sinh vien vua nhap:\n";
    s->in();

    s->intrungtuyen();

    s->inthukhoa();

    delete s;
    cout << endl;
    return 0;
}
