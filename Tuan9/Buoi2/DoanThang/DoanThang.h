#pragma once
#include "Diem.h"
class DoanThang
{
private:
    Diem a, b;

public:
    DoanThang(Diem a, Diem b);
    double tinhDoDai() const;
}; 