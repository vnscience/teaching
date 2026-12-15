// BTH5 - Bai 01: Sap xep tang / giam (Interchange Sort)
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int MAX = 100;

void taoMangNgauNhien(int a[], int n, int min, int max);
void xuatMang(const int a[], int n);
void hoanVi(int &a, int &b);
void sapXepTang(int a[], int n);
void sapXepGiam(int a[], int n);

int main()
{
    srand((unsigned)time(0));
    int a[MAX], n;
    do
    {
        cout << "Nhap n (0 < n <= " << MAX << "): ";
        cin >> n;
    } while (n <= 0 || n > MAX);
    taoMangNgauNhien(a, n, -50, 50);
    cout << "Mang ngau nhien: ";
    xuatMang(a, n);
    sapXepTang(a, n);
    cout << "Sap xep tang:    ";
    xuatMang(a, n);
    sapXepGiam(a, n);
    cout << "Sap xep giam:    ";
    xuatMang(a, n);
    return 0;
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

void hoanVi(int &a, int &b)
{
    int t = a;
    a = b;
    b = t;
}

// Sap xep doi cho truc tiep (Interchange Sort) - ham trong bai giang
void sapXepTang(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] > a[j])
                hoanVi(a[i], a[j]);
}

void sapXepGiam(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] < a[j])
                hoanVi(a[i], a[j]);
}
