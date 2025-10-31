#include <iostream>
#include <iomanip>
#include <cstring>
using namespace std;

class GV {
private:
    char ht[30];    
    int tuoi;       
    char bc[15];    
    char cn[20];    
    float bl;       

public:
    friend istream& operator>>(istream &is, GV &gv);
    friend ostream& operator<<(ostream &os, GV gv);
    float luong() {
        return bl * 610;
    }

    char* getht() {
        return ht;
    }
};

istream& operator>>(istream &is, GV &gv) {
    fflush(stdin);
    cout << "\nNhap ho ten: ";
    is.getline(gv.ht, 30);

    cout << "Nhap tuoi: ";
    is >> gv.tuoi;
    is.ignore(); 

    cout << "Nhap bang cap: ";
    is.getline(gv.bc, 15);

    cout << "Nhap chuyen nganh: ";
    is.getline(gv.cn, 20);

    cout << "Nhap bac luong: ";
    is >> gv.bl;
    is.ignore();

    return is;
}

ostream& operator<<(ostream &os, GV gv) {
    os << setw(20) << gv.ht
       << setw(12) << gv.tuoi
       << setw(15) << gv.bc
       << setw(20) << gv.cn
       << setw(12) << gv.luong();
    return os;
}

int main() {
    GV A[50];
    int n;
    cout << "Nhap so giao vien: ";
    cin >> n;
    cin.ignore();

    // Nhập thông tin cho n giáo viên
    for (int i = 0; i < n; i++) {
        cout << "\nNhap thong tin giao vien thu " << i + 1 << ":\n";
        cin >> A[i];
    }

    // In danh sách giáo viên có lương < 2000
    cout << "\nDanh sach giao vien co luong < 2000:\n";
    cout << setw(20) << "Ho Ten"
         << setw(12) << "Tuoi"
         << setw(15) << "Bang Cap"
         << setw(20) << "Chuyen Nganh"
         << setw(12) << "Luong\n";
    for (int i = 0; i < n; i++) {
        if (A[i].luong() < 2000)
            cout << A[i] << endl;
    }

    // Tìm giáo viên theo họ tên
    GV gvtk;
    cout << "\nNhap thong tin giao vien can tim:\n";
    cin >> gvtk;

    bool KT = false;
    int cs = -1;
    for (int i = 0; i < n; i++) {
        if (strcmp(gvtk.getht(), A[i].getht()) == 0) {
            KT = true;
            cs = i;
            break;
        }
    }

    if (KT) {
        cout << "\nGiao vien nay co trong danh sach va co luong la: "
             << A[cs].luong() << endl;
    } else {
        cout << "\nGiao vien nay khong co trong danh sach. Them vao cuoi danh sach.\n";
        A[n] = gvtk;
        n++;
    }

    // In lại danh sách sau khi kiểm tra
    cout << "\nDanh sach giao vien hien tai:\n";
    cout << setw(20) << "Ho Ten"
         << setw(12) << "Tuoi"
         << setw(15) << "Bang Cap"
         << setw(20) << "Chuyen Nganh"
         << setw(12) << "Luong\n";
    for (int i = 0; i < n; i++)
        cout << A[i] << endl;

    return 0;
}
