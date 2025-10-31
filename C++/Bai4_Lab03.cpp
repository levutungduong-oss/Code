#include <iostream>
using namespace std;

class PS {
private:
    int ts; 
    int ms; 

public:
    PS(int ts = 0, int ms = 0) {
      this -> ts = ts;
      this -> ms = ms;
    }

    ~PS() {
        
    }

    friend istream &operator>>(istream &is, PS &p) {
        cout << "Nhap tu so: ";
        is >> p.ts;
        cout << "Nhap mau so: ";
        is >> p.ms;
        while (p.ms == 0) { // tránh mẫu bằng 0
            cout << "Mau so phai khac 0. Nhap lai: ";
            is >> p.ms;
        }
        return is;
    }

    friend ostream &operator<<(ostream &os, PS p) {
        os << p.ts << "/" << p.ms;
        return os;
    }

    PS operator+(PS b) {
        PS kq;
        kq.ts = ts * b.ms + b.ts * ms;
        kq.ms = ms * b.ms;
        return kq.rutgon();
    }

    PS operator-(PS b) {
        PS kq;
        kq.ts = ts * b.ms - b.ts * ms;
        kq.ms = ms * b.ms;
        return kq.rutgon();
    }

    PS operator*(PS b) {
        PS kq;
        kq.ts = ts * b.ts;
        kq.ms = ms * b.ms;
        return kq.rutgon();
    }

    PS operator/(PS b) {
        PS kq;
        kq.ts = ts * b.ms;
        kq.ms = ms * b.ts;
        return kq.rutgon();
    }

    PS rutgon() {
        int a = ts, b = ms;
        if (b < 0) { // nếu mẫu âm thì đổi dấu cả tử và mẫu
            a = -a;
            b = -b;
        }
        int uc = UCLN(abs(a), abs(b));
        ts = a / uc;
        ms = b / uc;
        return *this;
    }

    int UCLN(int a, int b) {
        while (b != 0) {
            int r = a % b;
            a = b;
            b = r;
        }
        return a;
    }
};

int main() {
    PS p1, p2;
    cout << "Nhap phan so thu nhat:\n";
    cin >> p1;
    cout << "Nhap phan so thu hai:\n";
    cin >> p2;

    cout << "\nTong: " << p1 + p2;
    cout << "\nHieu: " << p1 - p2;
    cout << "\nTich: " << p1 * p2;
    cout << "\nThuong: " << p1 / p2 << endl;

    return 0;
}
