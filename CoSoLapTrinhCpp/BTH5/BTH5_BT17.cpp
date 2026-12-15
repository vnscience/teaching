// BTH5 - Bai 17: Xoa cac phan tu lon nhat, xoa doan vi tri [i, j]
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n);
void xuatMang(const int a[], int n);
void saoChep(const int a[], int b[], int n);
void xoaTatCaMax(int a[], int &n);
bool xoaDoan(int a[], int &n, int i, int j);

int main()
{
    int a[MAX], b[MAX], n, m, i, j;
    cout << "Nhap n va cac phan tu: ";
    nhapMang(a, n);

    saoChep(a, b, n); m = n;
    xoaTatCaMax(b, m);
    cout << "Sau khi xoa cac phan tu lon nhat: ";
    xuatMang(b, m);

    cout << "Nhap doan vi tri i j can xoa: ";
    cin >> i >> j;
    saoChep(a, b, n); m = n;
    if (xoaDoan(b, m, i, j))
    {
        cout << "Sau khi xoa doan [" << i << ", " << j << "]: ";
        xuatMang(b, m);
    }
    else
        cout << "Doan vi tri khong hop le!" << endl;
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

// Giu lai cac phan tu khac max (mot lan duyet, ghi de len dau mang)
void xoaTatCaMax(int a[], int &n)
{
    if (n == 0) return;
    int max = a[0];
    for (int i = 1; i < n; i++)
        if (a[i] > max) max = a[i];
    int k = 0;
    for (int i = 0; i < n; i++)
        if (a[i] != max)
            a[k++] = a[i];
    n = k;
}

bool xoaDoan(int a[], int &n, int i, int j)
{
    if (i < 0 || j >= n || i > j) return false;
    int soXoa = j - i + 1;
    for (int k = j + 1; k < n; k++)
        a[k - soXoa] = a[k];
    n -= soXoa;
    return true;
}
