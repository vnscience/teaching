// BTH5 - Bai 02: Selection Sort va Bubble Sort (in mang sau moi luot)
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int MAX = 100;

void taoMangNgauNhien(int a[], int n, int min, int max);
void saoChepMang(const int a[], int b[], int n);
void xuatMang(const int a[], int n);
void hoanVi(int &a, int &b);
void selectionSort(int a[], int n);
void bubbleSort(int a[], int n);

int main()
{
    srand((unsigned)time(0));
    int a[MAX], b[MAX], n;
    do
    {
        cout << "Nhap n (0 < n <= " << MAX << "): ";
        cin >> n;
    } while (n <= 0 || n > MAX);
    taoMangNgauNhien(a, n, 0, 99);
    cout << "Mang ban dau: ";
    xuatMang(a, n);

    saoChepMang(a, b, n);
    cout << "\n=== Selection Sort ===" << endl;
    selectionSort(b, n);

    saoChepMang(a, b, n);
    cout << "\n=== Bubble Sort ===" << endl;
    bubbleSort(b, n);
    return 0;
}

void taoMangNgauNhien(int a[], int n, int min, int max)
{
    for (int i = 0; i < n; i++)
        a[i] = min + rand() % (max - min + 1);
}

void saoChepMang(const int a[], int b[], int n)
{
    for (int i = 0; i < n; i++)
        b[i] = a[i];
}

void xuatMang(const int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

void hoanVi(int &a, int &b)
{
    int t = a;
    a = b;
    b = t;
}

// Moi luot chon phan tu nho nhat trong a[i..n-1] dua ve vi tri i
void selectionSort(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int vtMin = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] < a[vtMin])
                vtMin = j;
        hoanVi(a[i], a[vtMin]);
        cout << "Luot " << i + 1 << ": ";
        xuatMang(a, n);
    }
}

// Moi luot "noi" phan tu nho nhat tu cuoi mang len vi tri i
void bubbleSort(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = n - 1; j > i; j--)
            if (a[j] < a[j - 1])
                hoanVi(a[j], a[j - 1]);
        cout << "Luot " << i + 1 << ": ";
        xuatMang(a, n);
    }
}
