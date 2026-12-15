// BTH5 - Bai 05: Them x vao mang tang dan (giu thu tu tang)
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n);
void xuatMang(const int a[], int n);
bool themGiuThuTu(int a[], int &n, int x);

int main()
{
    int a[MAX], n, x;
    nhapMang(a, n);
    cin >> x;
    if (themGiuThuTu(a, n, x))
        xuatMang(a, n);
    else
        cout << "Mang da day!" << endl;
    return 0;
}

void nhapMang(int a[], int &n)
{
    do
    {
        cin >> n;
    } while (n < 0 || n > MAX);
    for (int i = 0; i < n; i++)
        cin >> a[i];
}

void xuatMang(const int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

bool themGiuThuTu(int a[], int &n, int x)
{
    if (n >= MAX) return false;
    int i = n - 1;
    while (i >= 0 && a[i] > x)    // doi cac phan tu lon hon x sang phai
    {
        a[i + 1] = a[i];
        i--;
    }
    a[i + 1] = x;
    n++;
    return true;
}
