#include <iostream>
#include <string>
using namespace std;

void tinhHcn(double dai, double rong, double &chuVi, double &dienTich)
{
    chuVi = (dai + rong) * 2;
    dienTich = dai * rong;
}

int main()
{
    double cv = 0, dt = 0;
    tinhHcn(5.0, 3.0, cv, dt);
    cout << "Chu vi: " << cv << " - " << "Dien tich: " << dt << endl;
    return 0;
}
