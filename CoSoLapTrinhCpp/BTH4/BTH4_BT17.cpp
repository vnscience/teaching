// BTH4 - Bai 17: Dem so phan tu "dinh"
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n);
bool laDinh(const int a[], int n, int i);
int demDinh(const int a[], int n);

int main()
{
    int a[MAX], n;
    nhapMang(a, n);
    cout << "Cac phan tu dinh: ";
    for (int i = 0; i < n; i++)
        if (laDinh(a, n, i))
            cout << a[i] << " (vi tri " << i << ")  ";
    cout << endl << "So phan tu dinh: " << demDinh(a, n) << endl;
    return 0;
}

void nhapMang(int a[], int &n)
{
    do
    {
        cout << "Nhap n (0 < n <= " << MAX << "): ";
        cin >> n;
    } while (n <= 0 || n > MAX);
    cout << "Nhap " << n << " phan tu: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];
}

// Dinh: lon hon tat ca phan tu ke voi no (phan tu o bien chi co 1 phan tu ke)
bool laDinh(const int a[], int n, int i)
{
    if (n == 1) return false;           // khong co phan tu ke
    if (i > 0 && a[i] <= a[i - 1]) return false;
    if (i < n - 1 && a[i] <= a[i + 1]) return false;
    return true;
}

int demDinh(const int a[], int n)
{
    int dem = 0;
    for (int i = 0; i < n; i++)
        if (laDinh(a, n, i)) dem++;
    return dem;
}
