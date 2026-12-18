#include "HinhTron.h"
#include <iostream>
using namespace std;

HinhTron::HinhTron(double r) : banKinh(r) {}


double HinhTron::tinhChuVi() const
{
    return 2*3.14* banKinh;
}
double HinhTron::tinhDienTich() const
{
    return 3.14* banKinh * banKinh;
}


