// BTH4 - Bai 05: Tim kiem gia tri x trong mang
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int MAX = 100;

void taoMang(int a[], int &n);
void nhapMang(int a[], int &n);
void taoMangNgauNhien(int a[], int n, int min, int max);
void xuatMang(const int a[], int n);
int timDauTien(const int a[], int n, int x);
int timCuoiCung(const int a[], int n, int x);
int demSoLan(const int a[], int n, int x);
int timGanNhat(const int a[], int n, int x);

int main()
{
    int a[MAX], n, x;
    taoMang(a, n);
    cout << "Mang: ";
    xuatMang(a, n);
    cout << "Nhap x: ";
    cin >> x;
    cout << "Vi tri xuat hien dau tien: " << timDauTien(a, n, x) << endl;
    cout << "Vi tri xuat hien cuoi cung: " << timCuoiCung(a, n, x) << endl;
    cout << "So lan xuat hien: " << demSoLan(a, n, x) << endl;
    cout << "Phan tu gan x nhat: " << a[timGanNhat(a, n, x)] << endl;
    return 0;
}

void taoMang(int a[], int &n)
{
    int chon;
    cout << "1. Nhap tay  2. Ngau nhien. Chon: ";
    cin >> chon;
    if (chon == 2)
    {
        srand((unsigned)time(0));
        int min, max;
        do
        {
            cout << "Nhap n (0 < n <= " << MAX << "): ";
            cin >> n;
        } while (n <= 0 || n > MAX);
        cout << "Nhap doan [min, max]: ";
        cin >> min >> max;
        taoMangNgauNhien(a, n, min, max);
    }
    else
        nhapMang(a, n);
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

void taoMangNgauNhien(int a[], int n, int min, int max)
{
    for (int i = 0; i < n; i++)
        a[i] = min + rand() % (max - min + 1);
}

void xuatMang(const int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

int timDauTien(const int a[], int n, int x)
{
    for (int i = 0; i < n; i++)
        if (a[i] == x)
            return i;
    return -1;
}

int timCuoiCung(const int a[], int n, int x)
{
    for (int i = n - 1; i >= 0; i--)
        if (a[i] == x)
            return i;
    return -1;
}

int demSoLan(const int a[], int n, int x)
{
    int dem = 0;
    for (int i = 0; i < n; i++)
        if (a[i] == x)
            dem++;
    return dem;
}

int timGanNhat(const int a[], int n, int x)
{
    int vt = 0;
    for (int i = 1; i < n; i++)
        if (abs(a[i] - x) < abs(a[vt] - x))
            vt = i;
    return vt;
}
