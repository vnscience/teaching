// BTH4 - Bai 03: Cac ham tinh toan tren mang
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int MAX = 100;

void taoMang(int a[], int &n);
void nhapMang(int a[], int &n);
void taoMangNgauNhien(int a[], int n, int min, int max);
void xuatMang(const int a[], int n);
long long tongMang(const int a[], int n);
double trungBinhCong(const int a[], int n);
long long tongChan(const int a[], int n);
long long tongViTriLe(const int a[], int n);
void demDuongAmKhong(const int a[], int n, int &duong, int &am, int &khong);

int main()
{
    int a[MAX], n;
    taoMang(a, n);
    cout << "Mang: ";
    xuatMang(a, n);
    cout << "Tong cac phan tu: " << tongMang(a, n) << endl;
    cout << "Trung binh cong: " << trungBinhCong(a, n) << endl;
    cout << "Tong cac phan tu chan: " << tongChan(a, n) << endl;
    cout << "Tong cac phan tu o vi tri le: " << tongViTriLe(a, n) << endl;
    int duong, am, khong;
    demDuongAmKhong(a, n, duong, am, khong);
    cout << "So phan tu duong: " << duong << ", am: " << am << ", bang 0: " << khong << endl;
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

long long tongMang(const int a[], int n)
{
    long long s = 0;
    for (int i = 0; i < n; i++)
        s += a[i];
    return s;
}

double trungBinhCong(const int a[], int n)
{
    return n > 0 ? (double)tongMang(a, n) / n : 0;
}

long long tongChan(const int a[], int n)
{
    long long s = 0;
    for (int i = 0; i < n; i++)
        if (a[i] % 2 == 0)
            s += a[i];
    return s;
}

long long tongViTriLe(const int a[], int n)
{
    long long s = 0;
    for (int i = 1; i < n; i += 2)
        s += a[i];
    return s;
}

void demDuongAmKhong(const int a[], int n, int &duong, int &am, int &khong)
{
    duong = am = khong = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] > 0) duong++;
        else if (a[i] < 0) am++;
        else khong++;
    }
}
