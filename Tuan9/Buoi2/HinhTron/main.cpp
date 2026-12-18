#include "HinhTron.h"
#include <iostream>
using namespace std;
int main()
{
    HinhTron c(5);
    HinhTron d(3);

    cout << "Chu vi: " << c.tinhChuVi() << endl;
    cout << "Dien tich: " << c.tinhDienTich() << endl;

    cout << "Chu vi: " << d.tinhChuVi() << endl;
    cout << "Dien tich: " << d.tinhDienTich() << endl;

    return 0;
}

