#include <iostream>
using namespace std;

void doiThoiGian(int tongGiay, int &gio, int &phut, int &giay)
{
    gio = tongGiay / 3600;
    phut = (tongGiay % 3600) / 60;
    giay = tongGiay  % 60;
}

int main()
{
    int tongGiay = 3665;
    int  gio, phut, giay;
    doiThoiGian(tongGiay, gio, phut, giay);
    cout << tongGiay << " giay" << " = " << gio << " gio " << phut << " phut " << giay << " giay " << endl;
    return 0;
}
