// BTH5 - Bai 07: Them cuoi, xoa cuoi
#include <iostream>
using namespace std;

const int MAX = 100;

void xuatMang(const int a[], int n);
bool themCuoi(int a[], int &n, int x);
bool xoaCuoi(int a[], int &n);

int main()
{
    int a[MAX], n = 0;
    for (int x = 10; x <= 50; x += 10)
    {
        themCuoi(a, n, x);
        cout << "Them " << x << " vao cuoi: ";
        xuatMang(a, n);
    }
    for (int k = 0; k < 3; k++)
    {
        xoaCuoi(a, n);
        cout << "Xoa cuoi:          ";
        xuatMang(a, n);
    }
    return 0;
}

void xuatMang(const int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

bool themCuoi(int a[], int &n, int x)
{
    if (n >= MAX) return false;
    a[n] = x;
    n++;
    return true;
}

bool xoaCuoi(int a[], int &n)
{
    if (n <= 0) return false;
    n--;
    return true;
}
