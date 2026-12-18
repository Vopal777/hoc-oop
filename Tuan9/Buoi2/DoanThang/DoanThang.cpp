#include <iostream>
#include "Diem.h"
#include "DoanThang.h"
#include <cmath>

using namespace std;

DoanThang::DoanThang(Diem a, Diem b) : a(a),b(b) {}

double DoanThang::tinhDoDai() const
{
    double dx = b.getX() - a.getX();
    double dy = b.getY() - a.getY();
    return sqrt(dx * dx + dy * dy);

} 