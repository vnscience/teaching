// BTH4 - Bai 12: Tach mang chan / le
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n);
void xuatMang(const int a[], int n);
void tachChanLe(const int a[], int n, int b[], int &nb, int c[], int &nc);

int main()
{
    int a[MAX], b[MAX], c[MAX], n, nb, nc;
    nhapMang(a, n);
    tachChanLe(a, n, b, nb, c, nc);
    cout << "Mang chan b: ";
    xuatMang(b, nb);
    cout << "Mang le c: ";
    xuatMang(c, nc);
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

void tachChanLe(const int a[], int n, int b[], int &nb, int c[], int &nc)
{
    nb = nc = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] % 2 == 0)
            b[nb++] = a[i];
        else
            c[nc++] = a[i];
    }
}
