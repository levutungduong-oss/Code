#include <iostream>
#include <iomanip>
#include <cstring>
using namespace std;

// Cấu trúc con người
struct Nguoi {
    char hoten[50];
    int tuoi;
    char nghenghiep[30];
    char quoctich[30];
};

// Lớp quản lý danh sách người
class NGUOI {
private:
    Nguoi *ds;   // mảng người
    int songuoi; // số người

public:
    // Khởi tạo không tham số
    NGUOI() {
        ds = NULL;
        songuoi = 0;
    }

    // Khởi tạo có tham số
    NGUOI(int n) {
        ds = new Nguoi[n + 1];
        songuoi = n;
    }

    // Hàm hủy
    ~NGUOI() {
        if (songuoi) {
            delete[] ds;
            ds = NULL;
            songuoi = 0;
        }
    }

    // Nhập danh sách người
    void nhap() {
        if (songuoi) {
            for (int i = 0; i < songuoi; i++) {
                cout << "\nNguoi thu " << i + 1 << ":\n";
                cin.ignore();
                cout << "Ho ten: ";
                cin.getline(ds[i].hoten, 50);
                cout << "Tuoi: ";
                cin >> ds[i].tuoi;
                cin.ignore();
                cout << "Nghe nghiep: ";
                cin.getline(ds[i].nghenghiep, 30);
                cout << "Quoc tich: ";
                cin.getline(ds[i].quoctich, 30);
            }
        }
    }

    // In danh sách
    void in() {
        if (songuoi) {
            cout << setw(20) << "Ho ten" << setw(10) << "Tuoi"
                 << setw(15) << "Nghe nghiep" << setw(15) << "Quoc tich" << endl;
            for (int i = 0; i < songuoi; i++) {
                cout << setw(20) << ds[i].hoten << setw(10) << ds[i].tuoi
                     << setw(15) << ds[i].nghenghiep << setw(15) << ds[i].quoctich << endl;
            }
        }
    }

    // Sắp xếp theo tên (tăng dần)
    void sapxepTen() {
        for (int i = 0; i < songuoi - 1; i++) {
            for (int j = i + 1; j < songuoi; j++) {
                if (strcmp(ds[i].hoten, ds[j].hoten) > 0) {
                    Nguoi tmp = ds[i];
                    ds[i] = ds[j];
                    ds[j] = tmp;
                }
            }
        }
    }

    // In danh sách bác sĩ
    void inBacSi() {
        cout << "\nDanh sach bac si:\n";
        for (int i = 0; i < songuoi; i++) {
            if (strcmp(ds[i].nghenghiep, "Bac si") == 0 || strcmp(ds[i].nghenghiep, "bac si") == 0) {
                cout << setw(20) << ds[i].hoten << setw(10) << ds[i].tuoi
                     << setw(15) << ds[i].nghenghiep << setw(15) << ds[i].quoctich << endl;
            }
        }
    }

    // Xóa người có quốc tịch Campuchia
    void xoaCampuchia() {
        for (int i = 0; i < songuoi; i++) {
            if (strcmp(ds[i].quoctich, "Campuchia") == 0 || strcmp(ds[i].quoctich, "campuchia") == 0) {
                for (int j = i; j < songuoi - 1; j++) {
                    ds[j] = ds[j + 1];
                }
                songuoi--;
                i--; // kiểm tra lại vị trí sau khi dịch chuyển
            }
        }
    }

    // Thêm "Le Dai Nghia" nếu chưa có
    void themLeDaiNghia() {
        bool found = false;
        for (int i = 0; i < songuoi; i++) {
            if (strcmp(ds[i].hoten, "Le Dai Nghia") == 0) {
                found = true;
                break;
            }
        }
        if (!found) {
            Nguoi newPerson;
            strcpy(newPerson.hoten, "Le Dai Nghia");
            newPerson.tuoi = 30;
            strcpy(newPerson.nghenghiep, "Giao vien");
            strcpy(newPerson.quoctich, "Viet Nam");
            ds[songuoi++] = newPerson;
        }
    }

    // In người có tuổi lớn nhất và nhỏ nhất
    void inMaxMinTuoi() {
        if (songuoi) {
            int maxIndex = 0, minIndex = 0;
            for (int i = 1; i < songuoi; i++) {
                if (ds[i].tuoi > ds[maxIndex].tuoi) maxIndex = i;
                if (ds[i].tuoi < ds[minIndex].tuoi) minIndex = i;
            }
            cout << "\nNguoi co tuoi cao nhat:\n";
            cout << setw(20) << ds[maxIndex].hoten << setw(10) << ds[maxIndex].tuoi
                 << setw(15) << ds[maxIndex].nghenghiep << setw(15) << ds[maxIndex].quoctich << endl;

            cout << "\nNguoi co tuoi thap nhat:\n";
            cout << setw(20) << ds[minIndex].hoten << setw(10) << ds[minIndex].tuoi
                 << setw(15) << ds[minIndex].nghenghiep << setw(15) << ds[minIndex].quoctich << endl;
        }
    }
};

int main() {
    int n;
    cout << "Nhap so nguoi: ";
    cin >> n;

    NGUOI *list = new NGUOI(n);
    list->nhap();

    cout << "\n--- Danh sach vua nhap ---\n";
    list->in();

    list->sapxepTen();
    cout << "\n--- Danh sach sap xep theo ten ---\n";
    list->in();

    list->inBacSi();

    list->xoaCampuchia();
    cout << "\n--- Danh sach sau khi xoa nguoi co QT Campuchia ---\n";
    list->in();

    list->themLeDaiNghia();
    cout << "\n--- Danh sach sau khi xu ly 'Le Dai Nghia' ---\n";
    list->in();

    list->inMaxMinTuoi();

    delete list;
    return 0;
}
