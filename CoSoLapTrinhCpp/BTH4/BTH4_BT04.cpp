// BTH4 - Bai 04: Gia tri lon nhat, nho nhat va vi tri
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int MAX = 100;

void taoMang(int a[], int &n);
void nhapMang(int a[], int &n);
void taoMangNgauNhien(int a[], int n, int min, int max);
void xuatMang(const int a[], int n);
int viTriMax(const int a[], int n);
int viTriMin(const int a[], int n);
void lietKeViTriMax(const int a[], int n);

int main()
{
    int a[MAX], n;
    taoMang(a, n);
    cout << "Mang: ";
    xuatMang(a, n);
    int vMax = viTriMax(a, n), vMin = viTriMin(a, n);
    cout << "Gia tri lon nhat: " << a[vMax] << " (vi tri dau tien: " << vMax << ")" << endl;
    cout << "Gia tri nho nhat: " << a[vMin] << " (vi tri dau tien: " << vMin << ")" << endl;
    cout << "Cac vi tri co gia tri lon nhat: ";
    lietKeViTriMax(a, n);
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

int viTriMax(const int a[], int n)
{
    int vt = 0;
    for (int i = 1; i < n; i++)
        if (a[i] > a[vt])
            vt = i;
    return vt;
}

int viTriMin(const int a[], int n)
{
    int vt = 0;
    for (int i = 1; i < n; i++)
        if (a[i] < a[vt])
            vt = i;
    return vt;
}

void lietKeViTriMax(const int a[], int n)
{
    int max = a[viTriMax(a, n)];
    for (int i = 0; i < n; i++)
        if (a[i] == max)
            cout << i << " ";
    cout << endl;
}
