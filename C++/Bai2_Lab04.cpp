#include <iostream>
#include <cstring>
using namespace std;

class mydate {
protected:
    int d, m, y;
public:
    mydate() { d = m = y = 0; }
    mydate(int day, int month, int year) {
        d = day; m = month; y = year;
    }
    ~mydate() {}

    void nhap() {
        cout << "  Nhap ngay thang nam sinh (d m y): ";
        cin >> d >> m >> y;
    }

    void xuat() {
        cout << d << "/" << m << "/" << y;
    }

    int getYear() const { return y; }
};

class person : public mydate {
    string name, address, phone;
public:
    person() {}
    person(string n, string a, string p, int day, int month, int year)
        : mydate(day, month, year), name(n), address(a), phone(p) {}

    ~person() {}

    void nhap() {
        cout << "Nhap ho ten: ";
        cin.ignore();
        getline(cin, name);
        cout << "Nhap dia chi: ";
        getline(cin, address);
        cout << "Nhap so dien thoai: ";
        getline(cin, phone);
        mydate::nhap();
    }

    void xuat() {
        cout << "Ho ten: " << name << endl;
        cout << "Dia chi: " << address << endl;
        cout << "So dien thoai: " << phone << endl;
        cout << "Ngay sinh: ";
        mydate::xuat();
        cout << endl;
    }

    bool operator > (const person &p) const {
        return this->y > p.y;
    }
};

int main() {
    int n;
    cout << "Nhap so luong person: ";
    cin >> n;

    person ds[100]; // mảng chứa danh sách tối đa 100 người

    for (int i = 0; i < n; i++) {
        cout << "\n--- Nhap thong tin person thu " << i + 1 << " ---\n";
        ds[i].nhap();
    }

    cout << "\n=== Danh sach vua nhap ===\n";
    for (int i = 0; i < n; i++) {
        cout << "\nPerson thu " << i + 1 << ":\n";
        ds[i].xuat();
    }

    // Sắp xếp tăng dần theo năm sinh (dùng đổi chỗ thủ công)
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (ds[i] > ds[j]) { // nếu năm sinh lớn hơn thì đổi chỗ
                person temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }

    cout << "\n=== Danh sach sau khi sap xep tang dan theo nam sinh ===\n";
    for (int i = 0; i < n; i++) {
        cout << "\nPerson thu " << i + 1 << ":\n";
        ds[i].xuat();
    }

    return 0;
}
