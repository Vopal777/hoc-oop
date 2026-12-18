#include "NhanVien.h"
#include <iostream>
using namespace std;
int main()
{
    NhanVien nv1("An" , 30000, 22);
    NhanVien nv2("Bing" , 50000, 20);
    NhanVien nv3("An" , 30000, 22);
    nv1.xuat();
    nv2.xuat();
    nv3.xuat();

    return 0;
}
