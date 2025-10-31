#include <iostream>
#include <cstring>
using namespace std;
class CN{
    private:
    char ht[50];
    int t;
    char queQuan[50];
    float bl;
    public:
    CN (const char*ht = "", int t = 0, const char*queQuan = "", float bl = 0.0f) {
        strcpy (this -> ht, ht);
        this -> t = t;
        strcpy (this -> queQuan, queQuan);
        this -> bl = bl;
    }
    void Nhap() {
        cout << "Nhap ho ten: " ;
        cin.ignore();
        cin.getline(ht, 50);
        cout << "Nhap tuoi: ";
        cin >> t;
        cout << "Nhap que quan: ";
        cin.ignore();
        cin.getline(queQuan, 50);
        cout << "Nhap bac luong: ";
        cin >> bl;
    }
    void In() {
        cout << "Ho ten:  " << ht << endl;
        cout << "Tuoi: " << t << endl;
        cout << "Que quan: " << queQuan << endl;
        cout << "Bac luong: " << bl << endl;
    }
    double tinhLuong() {
        return (bl*2500)*0.2;
    }
};
int main() {
    CN cn;
    cout << "NHAP THONG TIN CONG NHAN:  " << endl;
    cn.Nhap();
    cout << "THONG TIN CONG NHAN: " << endl;
    cn.In();
    cout << "LUONG CUA CONG NHAN: " << cn.tinhLuong() << endl;
    return 0;
}