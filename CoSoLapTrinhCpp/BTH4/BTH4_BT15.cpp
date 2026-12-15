// BTH4 - Bai 15: Gia tri xuat hien nhieu nhat
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n);
int demSoLan(const int a[], int n, int x);
int timMode(const int a[], int n, int &soLan);

int main()
{
    int a[MAX], n, soLan;
    nhapMang(a, n);
    int mode = timMode(a, n, soLan);
    cout << "Gia tri xuat hien nhieu nhat: " << mode << " (" << soLan << " lan)" << endl;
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

int demSoLan(const int a[], int n, int x)
{
    int dem = 0;
    for (int i = 0; i < n; i++)
        if (a[i] == x) dem++;
    return dem;
}

int timMode(const int a[], int n, int &soLan)
{
    int mode = a[0];
    soLan = demSoLan(a, n, a[0]);
    for (int i = 1; i < n; i++)
    {
        int d = demSoLan(a, n, a[i]);
        if (d > soLan || (d == soLan && a[i] < mode))   // cung so lan -> chon gia tri nho hon
        {
            mode = a[i];
            soLan = d;
        }
    }
    return mode;
}
