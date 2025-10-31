#include <iostream>
using namespace std;
class HCN {
    private:
       double d, r;
    public:
       void nhapDulieu() {
        cout << "Nhap chieu dai: ";
        cin >> d;
        cout << "Nhap chieu rong: ";
        cin >> r; 
        while (r > d) {
            cout << "Nhap lai chieu rong: ";
            cin >> r;
        }
       }
       void inDulieu() {
        cout << "Chieu dai hcn la: " << d << endl;
        cout << "Chieu rong hcn la: " << r << endl;
       }
       double chuVi() {
        return (d + r) * 2;
       }
       double dienTich() {
        return d * r;
       }
};
int main() {
    HCN hcn;
    hcn.nhapDulieu();
    hcn.inDulieu();
    cout << "Chu vi hcn la: " << hcn.chuVi() << endl;
    cout << "Dien tich hcn la: " << hcn.dienTich() << endl;
    return 0;
}