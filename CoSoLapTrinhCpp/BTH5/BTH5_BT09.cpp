// BTH5 - Bai 09: Cac ham xoa
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n);
void xuatMang(const int a[], int n);
void saoChep(const int a[], int b[], int n);
bool xoaPhanTu(int a[], int &n, int k);
bool xoaXDauTien(int a[], int &n, int x);
int xoaTatCaX(int a[], int &n, int x);
void xoaTrung(int a[], int &n);

int main()
{
    int a[MAX], b[MAX], n, m, x;
    nhapMang(a, n);
    cout << "Nhap x: ";
    cin >> x;

    saoChep(a, b, n); m = n;
    xoaXDauTien(b, m, x);
    cout << "a. Xoa x dau tien: ";
    xuatMang(b, m);

    saoChep(a, b, n); m = n;
    xoaTatCaX(b, m, x);
    cout << "b. Xoa tat ca x:   ";
    xuatMang(b, m);

    saoChep(a, b, n); m = n;
    xoaTrung(b, m);
    cout << "c. Xoa phan tu trung: ";
    xuatMang(b, m);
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

void saoChep(const int a[], int b[], int n)
{
    for (int i = 0; i < n; i++)
        b[i] = a[i];
}

bool xoaPhanTu(int a[], int &n, int k)
{
    if (k < 0 || k >= n) return false;
    for (int i = k; i < n - 1; i++)
        a[i] = a[i + 1];
    n--;
    return true;
}

bool xoaXDauTien(int a[], int &n, int x)
{
    for (int i = 0; i < n; i++)
        if (a[i] == x)
            return xoaPhanTu(a, n, i);
    return false;
}

// Tra ve so phan tu da xoa
int xoaTatCaX(int a[], int &n, int x)
{
    int dem = 0;
    for (int i = 0; i < n; )
    {
        if (a[i] == x)
        {
            xoaPhanTu(a, n, i);       // khong tang i vi phan tu moi da don vao vi tri i
            dem++;
        }
        else
            i++;
    }
    return dem;
}

void xoaTrung(int a[], int &n)
{
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; )
        {
            if (a[j] == a[i])
                xoaPhanTu(a, n, j);
            else
                j++;
        }
}
