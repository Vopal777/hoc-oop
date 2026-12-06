#include <iostream>
using namespace std;

/*
Đề bài:
1. Viết hàm bool napTien(int &soDu, int soTienNap):
   - Nếu soTienNap <= 0: trả về false.
   - Ngược lại: cộng soTienNap vào soDu và trả về true.

2. Viết hàm bool rutTien(int &soDu, int soTienRut):
   - Nếu soTienRut <= 0 hoặc soTienRut > soDu: không trừ tiền, trả về false.
   - Ngược lại: trừ trực tiếp soTienRut vào soDu (soDu -= soTienRut) và trả về true.

3. Trong main(), khởi tạo int soDu = 500000:
   - Nạp 100000 -> soDu = 600000.
   - Rút 200000 (hợp lệ) -> báo thành công và in số dư mới (400000).
   - Rút 500000 (vượt số dư) -> báo thất bại và kiểm tra số dư vẫn giữ nguyên (400000).
*/

bool napTien(int &soDu, int soTienNap)
{
    if (soTienNap <= 0)
    {
        return false;
    }
    else
    {
        soDu += soTienNap;
        return true;
    }
}

bool rutTien(int &soDu, int soTienRut)
{
    if (soTienRut <= 0 || soTienRut > soDu)
    {
        return false;
    }
    else
    {
        soDu -= soTienRut;
        return true;
    }
}

int main()
{
    int soDu = 500000;
    int soTienNap;
    int soTienRut;
    int n = 1;
    int i;

    while (n == 1)
    {
        cout << "So du hien tai: " << soDu << endl;
        cout << "1. Nap | 2. Rut " << endl;
        cin >> i;

        switch (i)
        {
        case 1:
            cout << "So tien nap: " << endl;
            cin >> soTienNap;
            if (napTien(soDu, soTienNap))
            {
                cout << "Nap thanh cong: " << soTienNap << endl;
            }
            else
            {
                cout << "Nap that bai" << endl;
            }
            cout << "So du hien tai: " << soDu << endl;
            break;

        case 2:
            cout << "So tien rut: " << endl;
            cin >> soTienRut;
            if (rutTien(soDu, soTienRut))
            {
                cout << "Rut thanh cong: " << soTienRut << endl;
            }
            else
            {
                cout << "Rut that bai" << endl;
            }
            cout << "So du hien tai: " << soDu << endl;
            break;
        default:
            n = 0;
            cout << "Da Thoat" << endl;
            break;
        }
    }
    return 0;
}