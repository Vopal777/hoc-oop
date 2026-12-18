#include "DongHo.h"
#include <iostream>
using namespace std;

DongHo::DongHo(int g, int p) : gio(g), phut(p) {}


void DongHo::tang1Phut()
{
    phut += 1;
    if (phut == 60)
    {
        phut = 0;
        gio += 1;
        if (gio == 24)
        {
            gio = 0;
        }
    }
    
}
    void DongHo::inGio() const
{
    cout << gio << ":" << phut << endl;
}

