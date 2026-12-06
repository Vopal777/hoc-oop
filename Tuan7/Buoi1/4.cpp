#include <iostream>
using namespace std;

void timMinMax(const int a[], int n, int &minVal, int &maxVal)
{
    minVal = a[0];
    maxVal = a[0];
    for (int i = 1; i < n; i++)
    {
        if (a[i] < minVal)
        {
            minVal = a[i];
        }
        if (a[i] > maxVal)
        {
            maxVal = a[i];
        }
    }
}

void themCuoi(int a[], int &n, int x)
{
    a[n] = x;
    n++;
}

void suaSo(int a[], int &n, int k, int giaTriMoi)
{
    if (k < 0 || k >= n)
    {
        cout << "Vi tri sua ko hop le" << endl;
        return;
    }
    a[k] = giaTriMoi;
}

void xoaSo(int a[], int &n, int k)
{
    if (k < 0 || k >= n)
    {
        cout << "khong dung" << endl;
        return;
    }
    {
        for (int j = k; j < n - 1; j++)
        {
            a[j] = a[j + 1];
        }
        n--;
    }
}

void in(int a[], int n)
{
    cout << "Mang moi gom " << n << " phan tu: ";
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}

int main()
{
    int a[100] = {12, 5, 28, 9};
    int n = 4;
    int minVal, maxVal;
    int k;
    int viTri, giaTriMoi;

    cout << "mang: " << endl;
    in (a, n);

    timMinMax(a, n, minVal, maxVal);
    cout << "Min: " << minVal << ", " << "Max: " << maxVal << endl;

    themCuoi(a, n, 40);
    cout <<"them 40" << endl;
    in (a,n);

    // Sửa
    cout << "Nhap vi tri so de sua: " << endl;
    cin >> viTri;
    cout << "Nhap so de sua: " << endl;
    cin >> giaTriMoi;
    suaSo(a, n, viTri, giaTriMoi);
    cout << "Mang sau sua: " << endl;
    in(a, n);

    // Xoá
    cout << "Xoa vi tri so bat ki: " << endl;
    cin >> k;
    xoaSo(a, n, k);
    cout << "mang sau xoa: " << endl;
    in(a, n);

    timMinMax(a, n, minVal, maxVal);
    cout << "Min: " << minVal << ", " << "Max: " << maxVal << endl;
    return 0;
}
