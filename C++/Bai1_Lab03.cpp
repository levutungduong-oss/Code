#include <iostream>
using namespace std;
class soPhuc {
    private:
      double soThuc, soAo;
    public:
      soPhuc (double soThuc = 0.0f, double soAo = 0.0f) {
        this -> soThuc = soThuc;
        this -> soAo = soAo;
      }

      friend istream & operator>>(istream & in, soPhuc & sp) {
        cout << "Nhap phan thuc: ";
        in >> sp.soThuc;
        cout << "Nhap phan ao: ";
        in >> sp.soAo;
        return in;
    }

      friend ostream & operator<<(ostream & out, const soPhuc & sp) {
        out << sp.soThuc;
        if (sp.soAo >= 0) out << " + " << sp.soAo << "i";
        else out << " - " << -sp.soAo << "i";
        return out;
    }
};

int main() {
    soPhuc sp1, sp2;

    cout << "Nhap so phuc thu nhat:\n";
    cin >> sp1;
    cout << "\nNhap so phuc thu hai:\n";
    cin >> sp2;

    cout << "\nSo phuc thu nhat la: " << sp1 << endl;
    cout << "So phuc thu hai la: " << sp2 << endl;

    return 0;
}
