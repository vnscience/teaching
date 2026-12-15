// BTH4 - Bai 14: Liet ke gia tri phan biet va so lan xuat hien
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n);
bool daXuatHienTruoc(const int a[], int i);
int demSoLan(const int a[], int n, int x);
int lietKePhanBiet(const int a[], int n);

int main()
{
    int a[MAX], n;
    nhapMang(a, n);
    int soPB = lietKePhanBiet(a, n);
    cout << "So gia tri phan biet: " << soPB << endl;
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

// a[i] da xuat hien o cac vi tri 0..i-1 chua?
bool daXuatHienTruoc(const int a[], int i)
{
    for (int j = 0; j < i; j++)
        if (a[j] == a[i])
            return true;
    return false;
}

int demSoLan(const int a[], int n, int x)
{
    int dem = 0;
    for (int i = 0; i < n; i++)
        if (a[i] == x) dem++;
    return dem;
}

int lietKePhanBiet(const int a[], int n)
{
    int soPB = 0;
    for (int i = 0; i < n; i++)
        if (!daXuatHienTruoc(a, i))
        {
            cout << a[i] << ": " << demSoLan(a, n, a[i]) << " lan" << endl;
            soPB++;
        }
    return soPB;
}
