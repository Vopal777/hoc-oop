#include "NhanVien.h"
#include <iostream>
using namespace std;

NhanVien::NhanVien(const string &t, int luong, int ngay) : ten(t), luongNgay(luong), soNgayCong(ngay) {}


int NhanVien::tinhLuong() const
{
   return luongNgay * soNgayCong;
     
}
void NhanVien::xuat() const
{
    cout << ten << "- tong luong: " << tinhLuong() << endl;
}

