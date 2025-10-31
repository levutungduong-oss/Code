#include <iostream>
#include <ctime>
using namespace std;

class BenhNhan {
protected:
    char hoten[25];
    char quequan[30];
    int namsinh;

public:
    void nhap() {
        cout << "Nhap ten: ";
        fflush(stdin);
        cin.getline(hoten, 25);

        cout << "Nhap que quan: ";
        fflush(stdin);
        cin.getline(quequan, 30);

        cout << "Nhap nam sinh: ";
        cin >> namsinh;
    }

    void xuat() {
        cout << "\nTen: " << hoten;
        cout << "\nQue quan: " << quequan;
        cout << "\nNam sinh: " << namsinh;
    }

    int tuoi() {
        time_t now = time(0);
        tm *ltm = localtime(&now);
        int namHienTai = 1900 + ltm->tm_year;
        return namHienTai - namsinh;
    }
};

class BenhAn : public BenhNhan {
private:
    char tenba[30];
    double tienvp;

public:
    void nhap() {
        BenhNhan::nhap();
        fflush(stdin);
        cout << "Nhap ten benh an: ";
        cin.getline(tenba, 30);
        cout << "Nhap tien vien phi: ";
        cin >> tienvp;
    }

    void xuat() {
        BenhNhan::xuat();
        cout << "\nTen benh an: " << tenba;
        cout << "\nTien vien phi: " << tienvp;
        cout << "\nTuoi: " << tuoi();
        cout << endl;
    }

    double getVienPhi() {
        return tienvp;
    }
};

int main() {
    int n;
    cout << "Nhap so benh an: ";
    cin >> n;

    BenhAn ds[100];

    // Nhập danh sách
    for (int i = 0; i < n; i++) {
        cout << "\n=== Nhap benh an thu " << i + 1 << " ===\n";
        fflush(stdin);
        ds[i].nhap();
    }

    // Sắp xếp theo tuổi giảm dần
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (ds[i].tuoi() < ds[j].tuoi()) {
                BenhAn temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }

    cout << "\n=== DANH SACH SAU KHI SAP XEP THEO TUOI GIAM DAN ===\n";
    for (int i = 0; i < n; i++) {
        ds[i].xuat();
    }

    // In bệnh nhân tuổi > 50
    cout << "\n=== DANH SACH BENH NHAN TUOI > 50 ===\n";
    for (int i = 0; i < n; i++) {
        if (ds[i].tuoi() > 50)
            ds[i].xuat();
    }

    // Tìm viện phí cao nhất
    double maxPhi = ds[0].getVienPhi();
    for (int i = 1; i < n; i++) {
        if (ds[i].getVienPhi() > maxPhi)
            maxPhi = ds[i].getVienPhi();
    }

    cout << "\n=== BENH AN CO VIEN PHI CAO NHAT ===\n";
    for (int i = 0; i < n; i++) {
        if (ds[i].getVienPhi() == maxPhi)
            ds[i].xuat();
    }

    return 0;
}
