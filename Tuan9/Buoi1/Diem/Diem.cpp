#include <iostream>
#include "Diem.h"
using namespace std;

Diem::Diem(int x, int y) : x(x),y(y) {}

void Diem::inToaDo() const
{
    cout << "x = " << x << ", " << "y =" << y << endl;
}