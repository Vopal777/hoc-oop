#include <iostream>
#include "HinhVuong.h"
using namespace std;

HinhVuong::HinhVuong(double c) : canh(c) {}

double HinhVuong::tinhChuVi() const
{
    return canh * 4;
}
double HinhVuong::tinhDienTich() const
{
    return canh * canh;
}