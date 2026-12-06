#include <iostream>
using namespace std;

void xoayVong3So(int &a, int &b, int &c)
{
    int temp = c;
    c = b;
    b = a;
    a = temp;
}

int main()
{
    int x = 1, y = 2, z = 3;
    xoayVong3So(x, y, z);
    cout << "Lan 1: " << x << y << z << endl;
    xoayVong3So(x, y, z);
    cout << "Lan 2: " << x << y << z << endl;
    return 0;
}
