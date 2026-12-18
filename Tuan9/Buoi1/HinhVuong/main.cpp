#include "HinhVuong.h"
#include <iostream>
using namespace std;

int main()
{
    HinhVuong hinhVuong(5);

    cout << "Chu vi = " << hinhVuong.tinhChuVi() << endl;
    cout << "Dien tich = " << hinhVuong.tinhDienTich() << endl;
    return 0;
}