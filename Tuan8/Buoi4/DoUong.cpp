/*
Đề bài:
1. Tạo class DoUong gồm private: string ten, int gia.
2. Viết constructor có giá trị mặc định DoUong(string t = "", int g = 0).
3. Viết void nhap(), void xuat() const và int getGia() const.
4. Trong main():
   - Khai báo mảng DoUong menu[3].
   - Dùng vòng for nhập cả 3 món.
   - Dùng vòng for in menu, tính tổng tiền 3 món và đếm số món
     có giá <= 25000.
*/

#include <iostream>
#include <string>
using namespace std;

class DoUong
{
private:
    string ten;
    int gia;

public:
    DoUong(string t = "", int g = 0)
    {
        ten = t;
        gia = g;
    }

    void nhap()
    {
        cout << "Nhap ten do uong: ";
        getline(cin, ten);

        cout << "Nhap gia: ";
        cin >> gia;
        cin.ignore();
    }

    void xuat() const
    {
        cout << "Ten: " << ten << " | Gia: " << gia << " dong" << endl;
    }

    int getGia() const
    {
        return gia;
    }
};

int main()
{
    DoUong menu[3];

    for (int i = 0; i < 3; i++)
    {
        cout << "\nDo uong thu " << i + 1 << endl;
        menu[i].nhap();
    }

    int tongTien = 0;
    int soMonGiaThap = 0;

    cout << "\nMenu do uong:" << endl;
    for (int i = 0; i < 3; i++)
    {
        menu[i].xuat();
        tongTien += menu[i].getGia();

        if (menu[i].getGia() <= 25000)
        {
            soMonGiaThap++;
        }
    }

    cout << "Tong tien 3 mon: " << tongTien << " dong" << endl;
    cout << "So mon co gia <= 25000: " << soMonGiaThap << endl;

    return 0;
}
