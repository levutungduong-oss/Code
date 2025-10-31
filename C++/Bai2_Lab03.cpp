#include <iostream>
using namespace std;
class DaThuc3 {
    private:
      int a, b, c, d;
    public:
      DaThuc3 (int a = 0, int b = 0, int c = 0, int d = 0) {
        this -> a = a;
        this -> b = b;
        this -> c = c;
        this -> d = d;
      }
      friend istream & operator >> (istream & is, DaThuc3 & dt3);
      friend ostream & operator << (ostream & os, DaThuc3 dt3);
      DaThuc3 operator+(DaThuc3 dt3) {
        return DaThuc3(a + dt3.a, b + dt3.b, c + dt3.c, d + dt3.d);
    }

      DaThuc3 operator-(DaThuc3 dt3) {
        return DaThuc3(a - dt3.a, b - dt3.b, c - dt3.c, d - dt3.d);
    }
};
istream & operator >> (istream & is, DaThuc3 & dt3) {
      cout << "Nhap he so bac 3: ";
      is >> dt3.a;
      cout << "Nhap he so bac 2: ";
      is >> dt3.b;
      cout << "Nhap he so bac 1: ";
      is >> dt3.c;
      cout << "Nhap he so tu do: ";
      is >> dt3.d;
      return is;
}
ostream & operator << (ostream & os, DaThuc3 dt3) {
      os << dt3.a << "x^3 ";
      if (dt3.b >= 0) os << "+ " << dt3.b << "x^2 ";
      else os << "- " << -dt3.b << "x^2 ";

      if (dt3.c >= 0) os << "+ " << dt3.c << "x ";
      else os << "- " << -dt3.c << "x ";

      if (dt3.d >= 0) os << "+ " << dt3.d;
      else os << "- " << -dt3.d;

      return os;
}
int main () {
    DaThuc3 A, B;
    cout << "Nhap da thuc A: \n";
    cin >> A;
    cout << "Nhap da thuc B: \n";
    cin >> B;
    cout << "\nA = " << A << endl;
    cout << "B = " << B << endl; 
    cout << "\nTong 2 da thuc: " << A + B << endl;
    cout << "Hieu 2 da thuc: " << A - B << endl;
    return 0;
}