// BTH4 - Bai 11: Dao nguoc mang tai cho
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n);
void xuatMang(const int a[], int n);
void daoNguocMang(int a[], int n);

int main()
{
    int a[MAX], n;
    nhapMang(a, n);
    daoNguocMang(a, n);
    cout << "Mang sau khi dao nguoc: ";
    xuatMang(a, n);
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

void xuatMang(const int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

void daoNguocMang(int a[], int n)
{
    for (int i = 0, j = n - 1; i < j; i++, j--)
    {
        int t = a[i];
        a[i] = a[j];
        a[j] = t;
    }
}
