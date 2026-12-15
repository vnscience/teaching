// BTH4 - Bai 02: Nhap, tao ngau nhien, xuat mang
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n);
void taoMangNgauNhien(int a[], int n, int min, int max);
void xuatMang(const int a[], int n);

int main()
{
    srand((unsigned)time(0));
    int a[MAX], n;
    int chon;
    cout << "1. Nhap tay" << endl << "2. Tao ngau nhien" << endl << "Chon cach tao mang: ";
    cin >> chon;
    if (chon == 2)
    {
        int min, max;
        do
        {
            cout << "Nhap so phan tu n (0 < n <= " << MAX << "): ";
            cin >> n;
        } while (n <= 0 || n > MAX);
        cout << "Nhap doan [min, max]: ";
        cin >> min >> max;
        taoMangNgauNhien(a, n, min, max);
    }
    else
        nhapMang(a, n);
    cout << "Mang: ";
    xuatMang(a, n);
    return 0;
}

void nhapMang(int a[], int &n)
{
    do
    {
        cout << "Nhap so phan tu n (0 < n <= " << MAX << "): ";
        cin >> n;
    } while (n <= 0 || n > MAX);
    for (int i = 0; i < n; i++)
    {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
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
