// Đề bài:
// 1. Tạo class SinhVien gồm private: string maSo, ten; double diem.
// 2. Viết constructor SinhVien(string maSo = "", string ten = "", double diem = 0).
// 3. Viết getTen(), getDiem() và setDiem(double diem).
//    Chỉ cập nhật điểm khi 0 <= diem && diem <= 10.
// 4. Viết void xetDiem() in ra "Gioi" (>= 8), "Kha" (>= 6.5),
//    "Trung binh" (>= 5), "Yeu" (< 5).
// 5. Trong main(), tạo sv1("SV01", "An", 8.5) và sv2("SV02", "Binh", 6.0),
//    gọi xetDiem() cho cả hai và in tên bạn có điểm cao hơn.

#include <iostream>
#include <string>
using namespace std;

class SinhVien
{
private:
    string maSo;
    string ten;
    double diem;

public:
    SinhVien(string maSo = "", string ten = "", double diem = 0)
    {
        this->maSo = maSo;
        this->ten = ten;
        this->diem = diem;
    }

    string getTen()
    {
        return ten;
    }

    double getDiem()
    {
        return diem;
    }

    void setDiem(double diemMoi)
    {
        if (diemMoi >= 0 && diemMoi <= 10)
        {
            diem = diemMoi;
        }
    }

    void xetDiem()
    {
        cout << ten << ": ";

        if (diem >= 8)
        {
            cout << "Gioi";
        }
        else if (diem >= 6.5)
        {
            cout << "Kha";
        }
        else if (diem >= 5)
        {
            cout << "Trung binh";
        }
        else
        {
            cout << "Yeu";
        }

        cout << endl;
    }
};

int main()
{
    SinhVien sv1("SV01", "An", 8.5);
    SinhVien sv2("SV02", "Binh", 6.0);

    sv1.xetDiem();
    sv2.xetDiem();

    if (sv1.getDiem() > sv2.getDiem())
    {
        cout << "Ban co diem cao hon: " << sv1.getTen() << endl;
    }
    else if (sv2.getDiem() > sv1.getDiem())
    {
        cout << "Ban co diem cao hon: " << sv2.getTen() << endl;
    }
    else
    {
        cout << "Hai ban bang diem nhau." << endl;
    }

    return 0;
}
