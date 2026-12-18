// Đề bài:
// 1. Tạo class ViTien có private: string chuVi; int soDu;.
// 2. Viết constructor ViTien(string ten = "", int tien = 0).
//    Nếu tien < 0 thì gán soDu = 0.
// 3. Viết int getSoDu() và void setSoDu(int tienMoi):
//    - Nếu tienMoi < 0, in "So tien khong hop le!\n" và không sửa soDu.
//    - Nếu không, cập nhật soDu = tienMoi.
// 4. Trong main, tạo ViTien v("An", 50000), gọi v.setSoDu(-10000),
//    rồi in v.getSoDu() để thấy số dư vẫn là 50000.

#include <iostream>
#include <string>
using namespace std;

class ViTien
{
private:
    string chuVi;
    

public:
    int soDu;
    ViTien(string ten = "", int tien = 0)
    {
        chuVi = ten;

        if (tien < 0)
        {
            soDu = 0;
        }
        else
        {
            soDu = tien;
        }
    }

    int getSoDu()
    {
        return soDu;
    }

    void setSoDu(int tienMoi)
    {
        if (tienMoi < 0)
        {
            cout << "So tien khong hop le!" << endl;
        }
        else
        {
            soDu = tienMoi;
        }
    }
};

int main()
{
    ViTien v("An", 50000);
    v.soDu = 100000;
    // v.setSoDu(100000); 
    cout << "So du: " << v.getSoDu() << endl;

    return 0;
}