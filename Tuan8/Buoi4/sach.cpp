#include <iostream>
#include <string>
using namespace std;

class Sach
{
private:
    string tenSach;
    int giaTien;
    int soLuong;

public:
    Sach(string ten = "", int gia = 0, int sl = 1)
    {
        tenSach = ten;
        giaTien = gia;
        soLuong = sl;
    }

    void nhap()
    {
        cout << "Nhap ten sach: " << endl;
        cin >> tenSach;
        cout << "Nhap gia tien: " << endl;
        cin >> giaTien;
        while (giaTien < 0)
        {
            cout << "Gia tien phai >= 0. Nhap lai" << endl;
            cin >> giaTien;
        }
        while (soLuong <= 0)
        {
            cout << "So luong phai >= 0. Nhap lai" << endl;
            cin >> soLuong;
        }
    }

    int tinhThanhTien( ) 
    {
        return giaTien * soLuong;
    }
    void xuat() 
    {
        cout << "--Thong tin sach--" << endl;
        cout << "Ten sach: " << tenSach << endl;
        cout << "Don gia: " << giaTien <<endl;
        cout << "So Luong: " << soLuong << endl;
        cout << "Thanh tien: " << tinhThanhTien() + 10000 << endl;
    }
};

int main()
{
    Sach s;
    s.nhap();
    s.xuat();

    return 0;
}