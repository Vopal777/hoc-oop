#include <iostream>
using namespace std;

bool chiaLayNguyenDu(int a, int b, int &thuong, int &du)
{
    if (b == 0)
    {
        return false;
    }
    else
    {
        thuong = a / b;
        du = a % b;
        return true;
    }
}

int main()
{
    int thuong, du;
    if (chiaLayNguyenDu(17, 5, thuong, du))
    {
        cout << "TH 1: " << "thuong: " << thuong << " - " << "du: " << du << endl;
    }
    else
    {
        cout << "Khong the chia cho 0" << endl;
    }

    if (chiaLayNguyenDu(17, 0, thuong, du))
    {
        cout << "TH 2: " << "thuong: " << thuong << " - " << "du: " << du << endl;
    }
    else
    {
        cout << "Khong the chia cho 0" << endl;
    }
    return 0;
}
