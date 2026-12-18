/*
Đề bài:
1. Tạo class CauThu gồm private: int soAo, string hoTen (có dấu cách),
   int soBanThang.
2. Tạo constructor CauThu(int ao = 0, string ten = "", int ban = 0).
3. Viết void nhap():
   - Nhập số áo.
   - Dùng cin.ignore() để bỏ phím Enter sau khi nhập số áo.
   - Nhập họ tên bằng getline(cin, hoTen).
   - Nhập số bàn thắng.
4. Viết void xuat() const, const string &getHoTen() const,
   int getSoBanThang() const.
5. Trong main():
   - Nhập mảng CauThu ds[3].
   - Tìm cầu thủ có số bàn thắng cao nhất.
   - Gán cầu thủ đó vào CauThu vuaPhaLuoi rồi gọi vuaPhaLuoi.xuat().
*/

#include <iostream>
#include <string>
using namespace std;

class CauThu
{
private:
    int soAo;
    string hoTen;
    int soBanThang;

public:
    CauThu(int ao = 0, string ten = "", int ban = 0)
    {
        soAo = ao;
        hoTen = ten;
        soBanThang = ban;
    }

    void nhap()
    {
        cout << "Nhap so ao: ";
        cin >> soAo;
        cin.ignore();

        cout << "Nhap ho ten: ";
        getline(cin, hoTen);

        cout << "Nhap so ban thang: ";
        cin >> soBanThang;
    }

    void xuat() const
    {
        cout << "So ao: " << soAo << endl;
        cout << "Ho ten: " << hoTen << endl;
        cout << "So ban thang: " << soBanThang << endl;
    }

    const string &getHoTen() const
    {
        return hoTen;
    }

    int getSoBanThang() const
    {
        return soBanThang;
    }
};

int main()
{
    CauThu ds[3];

    for (int i = 0; i < 3; i++)
    {
        cout << "\nNhap thong tin cau thu thu " << i + 1 << ":" << endl;
        ds[i].nhap();
    }

    CauThu vuaPhaLuoi = ds[0];

    for (int i = 1; i < 3; i++)
    {
        if (ds[i].getSoBanThang() > vuaPhaLuoi.getSoBanThang())
        {
            vuaPhaLuoi = ds[i];
        }
    }

    cout << "\nCau thu ghi nhieu ban thang nhat:" << endl;
    vuaPhaLuoi.xuat();

    return 0;
}
