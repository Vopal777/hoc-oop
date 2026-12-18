#include <iostream>
#include "Diem.h"
using namespace std;
 
Diem::Diem(int x, int y) : x(x),y(y) {}

int Diem::getX() const
{
    return x;
}

int Diem::getY() const
{
    return y;
}