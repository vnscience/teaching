// BTH5 - Bai 18: Xoay mang sang phai k vi tri
#include <iostream>
using namespace std;

const int MAX = 100;

void xuatMang(const int a[], int n);
void daoNguocDoan(int a[], int l, int r);
void xoayPhai(int a[], int n, int k);

int main()
{
    int a[MAX], n, k;
    do
    {
        cin >> n >> k;
    } while (n <= 0 || n > MAX || k < 0);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    xoayPhai(a, n, k);
    xuatMang(a, n);
    return 0;
}

void xuatMang(const int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

void daoNguocDoan(int a[], int l, int r)
{
    while (l < r)
    {
        int t = a[l];
        a[l] = a[r];
        a[r] = t;
        l++;
        r--;
    }
}

// Xoay phai k = dao nguoc ca mang, roi dao nguoc k phan tu dau va n - k phan tu sau
void xoayPhai(int a[], int n, int k)
{
    k %= n;                         // k co the lon hon n
    if (k == 0) return;
    daoNguocDoan(a, 0, n - 1);
    daoNguocDoan(a, 0, k - 1);
    daoNguocDoan(a, k, n - 1);
}
