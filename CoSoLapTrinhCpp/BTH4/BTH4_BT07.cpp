// BTH4 - Bai 07: Cac ham kiem tra tren mang
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int MAX = 100;

void taoMang(int a[], int &n);
void nhapMang(int a[], int &n);
void taoMangNgauNhien(int a[], int n, int min, int max);
void xuatMang(const int a[], int n);
bool laMangTang(const int a[], int n);
bool laMangDoiXung(const int a[], int n);
bool coSoAm(const int a[], int n);
bool toanSoChan(const int a[], int n);

int main()
{
    int a[MAX], n;
    taoMang(a, n);
    cout << "Mang: ";
    xuatMang(a, n);
    cout << "a. Mang " << (laMangTang(a, n) ? "CO" : "KHONG") << " sap xep tang dan" << endl;
    cout << "b. Mang " << (laMangDoiXung(a, n) ? "CO" : "KHONG") << " doi xung" << endl;
    cout << "c. Mang " << (coSoAm(a, n) ? "CO" : "KHONG") << " chua so am" << endl;
    cout << "d. Mang " << (toanSoChan(a, n) ? "CO" : "KHONG") << " toan so chan" << endl;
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

bool laMangTang(const int a[], int n)
{
    for (int i = 1; i < n; i++)
        if (a[i] < a[i - 1])
            return false;
    return true;
}

bool laMangDoiXung(const int a[], int n)
{
    for (int i = 0; i < n / 2; i++)
        if (a[i] != a[n - 1 - i])
            return false;
    return true;
}

bool coSoAm(const int a[], int n)
{
    for (int i = 0; i < n; i++)
        if (a[i] < 0)
            return true;
    return false;
}

bool toanSoChan(const int a[], int n)
{
    for (int i = 0; i < n; i++)
        if (a[i] % 2 != 0)
            return false;
    return true;
}
