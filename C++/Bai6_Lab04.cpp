#include <iostream>
#include <string>
using namespace std;
class PET{
    protected:
       int tuoi;
       double canNang;
    public: 
       PET(int t, double cn) {
        tuoi = t;
        canNang = cn;
       }
       PET() {
        tuoi = 0;
        canNang = 0;
       }
       int getTuoi() const {return tuoi;}
       double getCanNang() const {return canNang;}
};
class Dog : public PET {
    private: 
       string mauMat, soThich;
    public: 
       Dog(string mm, string st, int t, double cn) {
        mauMat = mm;
        soThich = st;
        tuoi = t;
        canNang = cn;
       }
       Dog() {
        mauMat = "";
        soThich = "";
       }
       friend istream & operator >> (istream & is, Dog & d) {
        cout << "Nhap tuoi: ";
        is >> d.tuoi;
        cout << "Nhap can nang: ";
        is >> d.canNang;
        cout << "Nhap mau mat: ";
        is.ignore();
        getline(is, d.mauMat);
        cout << "Nhap so thich: ";
        is.ignore();
        getline(is, d.soThich);
        return is;
       }
       friend ostream & operator << (ostream & os, Dog & d) {
        os << "Tuoi: " << d.tuoi << endl;
        os << "Can nang: " << d.canNang << endl;
        os << "Mau mat: " << d.mauMat << endl;
        os << "So thich: " << d.soThich << endl;
        return os;
       }
       bool operator <(const Dog & other) const {
        return this -> canNang < other.canNang; 
       }
};
int main() {
    int n; 
    cout << "Nhap so luong dog: ";
    cin >> n;
    Dog* ds = new Dog[n];
    cout << "NHAP DANH SACH DOG: ";
    for(int i = 0; i < n; i++) {
        cout << "Con dog thu " << i + 1 << endl;
        cin >> ds[i]; 
    }
     // Sắp xếp theo cân nặng tăng dần
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (ds[j] < ds[i]) {
                Dog temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }

    cout << "\n=== DANH SACH SAU KHI SAP XEP THEO CAN NANG TANG DAN ===\n";
    for (int i = 0; i < n; i++) {
        cout << ds[i] << endl;
    }

    // Tìm chó có tuổi từ 2 đến 5
    cout << "\n=== NHUNG CHO CO TUOI TU 2 DEN 5 ===\n";
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (ds[i].getTuoi() >= 2 && ds[i].getTuoi() <= 5) {
            cout << ds[i] << endl;
            found = true;
        }
    }
    if (!found) cout << "Khong co con nao co tuoi tu 2 den 5.\n";

    // Tính tổng cân nặng
    double tong = 0;
    for (int i = 0; i < n; i++) {
        tong += ds[i].getCanNang();
    }
    cout << "\nTong can nang cua tat ca cho: " << tong << endl;
    return 0;
}

