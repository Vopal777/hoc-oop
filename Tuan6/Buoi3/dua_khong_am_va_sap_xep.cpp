#include <iostream>
using namespace std;

/*
Đề bài:
1. Viết hàm void duaVeKhongNeuAm(int &x):
   Nếu x < 0 thì gán x = 0.

2. Viết hàm void sapXep2So(int &a, int &b):
   Đảm bảo sau khi gọi hàm luôn có a <= b.
   Nếu a > b thì đổi chỗ a và b.

3. Trong main():
   Gọi duaVeKhongNeuAm với diem = -5 và tuoi = 19.
   Gọi sapXep2So với u = 25, v = 10.
   In kết quả.
*/

void duaVeKhongNeuAm(int &x)
{
    if (x < 0)
    {
        x = 0;
    }
}

void sapXep2So(int &a, int &b)
{
    if (a > b)
    {
        int temp = a;
        a = b;
        b = temp;
    }
}

int main()
{
    int diem = -5;
    int tuoi = 19;
    duaVeKhongNeuAm(diem);
    duaVeKhongNeuAm(tuoi);

    cout << "diem = " << diem << ", tuoi = " << tuoi << endl;

    int u = 25;
    int v = 10;
    sapXep2So(u, v);

    cout << "u = " << u << ", v = " << v << endl;

    return 0;
}
