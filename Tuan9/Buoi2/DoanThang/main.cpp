#include "Diem.h"
#include "DoanThang.h"

#include <iostream>
using namespace std;
int main()
{
    DoanThang dt(Diem(0, 0), Diem(3, 4));

    Diem a(0, 0);
    Diem b(3, 5);
    DoanThang dt1(a, b);

    
    cout << "Do Dai: " << dt.tinhDoDai() << endl;
    cout << "Do Dai 1: " << dt1.tinhDoDai() << endl;

    return 0;
}
