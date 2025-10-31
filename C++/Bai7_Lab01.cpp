#include <iostream>
#include <cstring>
using namespace std;
class GV {
    private:
      char ht[30];
      int t;
      char bc[15];
      char chuyenNganh[20];
      float bl;
    public:
      GV (const char*ht = "", int t = 0, const char*bc = "", const char*chuyenNganh = "", float bl = 0.0f) {
        strcpy(this -> ht, ht);
        this -> t = t;
        strcpy(this -> bc, bc);
        strcpy(this -> chuyenNganh, chuyenNganh);
        this -> bl = bl;
      }
     ~ GV() {

      }
      void Nhap() {
        cout << "Nhap ho ten giao vien: "; 
        cin.ignore();
        cin.getline(ht, 30);
        cout << "Nhap tuoi:  ";
        cin >> t;
        cout << "Nhap bang cap: ";
        cin.ignore();
        cin.getline(bc, 15);
        cout << "Nhap chuyen nganh: ";
        cin.ignore();
        cin.getline(chuyenNganh, 20);
        cout << "Nhap bac luong: ";
        cin >> bl;
      }
      void Xuat() {
        cout << "Ho ten giao vien: " << ht << endl;
        cout << "Tuoi: " << t << endl;
        cout << "Bang cap: " << bc << endl;
        cout << "Chuyen nganh: " << chuyenNganh << endl;
        cout << "Bac luong: " << bl << endl;
      }
      double tinhLuong() {
        return bl*1490;
      }
};
int main() {
    GV gv;
    cout << "NHAP THONG TIN GIAO VIEN: " << endl;
    gv.Nhap();
    cout << "THONG TIN GIAO VIEN: " << endl;
    gv.Xuat();
    cout << "LUONG CUA GIAO VIEN: " << gv.tinhLuong() << endl;
    return 0;
}