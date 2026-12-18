#include <iostream>
#include <string>
using namespace std;

class TaiKhoan
{
private:
    string soTK;
    string chuTK;
    int soDu;

public:
    TaiKhoan(string stk = "", string ten = "", int tien = 0)
    {
        soTK = stk;
        chuTK = ten;
        soDu = tien;
        if (tien < 0)
        {
            soDu = 0;
        }
        else
        {
            soDu = tien;
        }
    }

    string getChuTK() const
    {
        return chuTK;
    }
    int getSoDu() const
    {
        return soDu;
    }

    void napTien(int tien)
    {
        if (tien > 0)
        {
            soDu += tien;
        }
        else
        {
            cout << "So tien nap khong hop le!\n";
        }
    }

    void rutTien(int tien)
    {
        if (tien > 0 && tien <= soDu)
        {
            soDu -= tien;
        }
        else if (tien > soDu)
        {
            cout << "Khong du so du!\n";
        }
        else
        {
            cout << "So tien rut khong hop le!\n";
        }
    }
};
int main()
{
    TaiKhoan tk("001", "An", 100000);
    tk.napTien(50000);
    tk.rutTien(200000);
    tk.rutTien(80000);

    cout << tk.getSoDu() << endl;
    return 0;
}