#include <iostream>
#include <string>
using namespace std;
class Person {
    protected:
       string name, address, phone;
    public: 
       // Hàm tạo có tham số
       Person(string n, string a, string p) {
          name = n;
          address = a;
          phone = p;
       }
       // Hàm tạo không tham số
       Person() {
          name = "";
          address = "";
          phone = "";
       } 
};
class Officer : public Person {
    protected:
       double salary;
    public: 
       // Hàm tạo có tham số
       Officer(string n, string a, string p, double s) {
          name = n;
          address = a;
          phone = p;
          salary = s;
       } 
       // Hàm tạo không tham số 
       Officer() {
          salary = 0;
       }
};
class Manager : public Officer{
    private: 
       double extra;
    public: 
       // Hàm tạo có tham số
       Manager(string n, string a, string p, double s, double e) {
          name = n;
          address = a;
          phone = n;
          salary = s;
          extra = e; 
       }
       // Hàm tạo không tham số
       Manager() {
          extra = 0;
       }
       void nhap() {
        cout << "Nhap ten: ";
        cin.ignore();
        getline(cin, name);
        cout << "Nhap dia chi: ";
        cin.ignore();
        getline(cin, address);
        cout << "Nhap so dien thoai: ";
        cin.ignore();
        getline(cin, phone);
        cout << "Nhap luong: ";
        cin >> salary;
        cout << "Nhap phu cap: ";
        cin >> extra;
       }
       void xuat() {
        cout << "\nTen: " << name << endl;
        cout << "Dia chi: " << address << endl;
        cout << "So dien thoai: " << phone << endl;
        cout << "Luong: " << salary << endl;
        cout << "Phu cap: " << extra << endl;
       }
       string getAddress() {return address;}
       double getSalary () {return salary;}
};
int main() {
    int n;
    cout << "Nhap so luong quan ly: ";
    cin >> n;
    cin.ignore();
    Manager* ds = new Manager[n];
    cout << "NHAP THONG TIN DANH SACH: " << endl;
    for(int i = 0; i , n; i++) {
        cout << "Quan ly thu " << i + 1 << endl;
        ds[i].nhap();
    }
    cout << "DANH SACH VUA NHAP: " << endl;
    for(int i = 0; i < n; i++) {
        ds[i].xuat();
    }
    cout << "QUAN LY O HA NOI VA CO LUONG KHAC 10 TRIEU: " << endl;
    bool found = false;
    for(int i = 0; i < n; i++) {
        if (ds[i].getAddress() == "Ha Noi" && ds[i].getSalary() != 10000000) {
            ds[i].xuat();
            found = true;
        }
    }
    if (!found) cout <<"Khong co ai o Ha Noi va co luong khac 10 trieu.\n";
    return 0;
}