// BTH5 - Bai 10: Them x sau moi so am, xoa cac so nguyen to
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n);
void xuatMang(const int a[], int n);
bool themPhanTu(int a[], int &n, int x, int k);
bool xoaPhanTu(int a[], int &n, int k);
bool ktNguyenTo(int n);
void themSauSoAm(int a[], int &n, int x);
void xoaSoNguyenTo(int a[], int &n);

int main()
{
    int a[MAX], n, x;
    nhapMang(a, n);
    cout << "Nhap x: ";
    cin >> x;
    themSauSoAm(a, n, x);
    cout << "Sau khi them: ";
    xuatMang(a, n);
    xoaSoNguyenTo(a, n);
    cout << "Sau khi xoa so nguyen to: ";
    xuatMang(a, n);
    return 0;
}

void nhapMang(int a[], int &n)
{
    do
    {
        cin >> n;
    } while (n <= 0 || n > MAX);
    for (int i = 0; i < n; i++)
        cin >> a[i];
}

void xuatMang(const int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

bool themPhanTu(int a[], int &n, int x, int k)
{
    if (n >= MAX || k < 0 || k > n) return false;
    for (int i = n; i > k; i--)
        a[i] = a[i - 1];
    a[k] = x;
    n++;
    return true;
}

bool xoaPhanTu(int a[], int &n, int k)
{
    if (k < 0 || k >= n) return false;
    for (int i = k; i < n - 1; i++)
        a[i] = a[i + 1];
    n--;
    return true;
}

bool ktNguyenTo(int n)
{
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

void themSauSoAm(int a[], int &n, int x)
{
    for (int i = 0; i < n; i++)
        if (a[i] < 0)
        {
            if (!themPhanTu(a, n, x, i + 1))
                return;               // mang day
            i++;                      // bo qua phan tu x vua them
        }
}

void xoaSoNguyenTo(int a[], int &n)
{
    for (int i = 0; i < n; )
    {
        if (ktNguyenTo(a[i]))
            xoaPhanTu(a, n, i);
        else
            i++;
    }
}
