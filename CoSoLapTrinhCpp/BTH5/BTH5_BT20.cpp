// BTH5 - Bai 20: Hop, giao, hieu cua hai mang (moi gia tri xuat hien mot lan)
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n, char ten);
void xuatMang(const int a[], int n);
bool coTrong(const int a[], int n, int x);
void themNeuChuaCo(int c[], int &k, int x);
void hopMang(const int a[], int n, const int b[], int m, int c[], int &k);
void giaoMang(const int a[], int n, const int b[], int m, int c[], int &k);
void hieuMang(const int a[], int n, const int b[], int m, int c[], int &k);

int main()
{
    int a[MAX], b[MAX], c[2 * MAX], n, m, k;
    nhapMang(a, n, 'a');
    nhapMang(b, m, 'b');
    hopMang(a, n, b, m, c, k);
    cout << "Hop:       ";
    xuatMang(c, k);
    giaoMang(a, n, b, m, c, k);
    cout << "Giao:      ";
    xuatMang(c, k);
    hieuMang(a, n, b, m, c, k);
    cout << "Hieu a-b:  ";
    xuatMang(c, k);
    return 0;
}

void nhapMang(int a[], int &n, char ten)
{
    do
    {
        cout << "Nhap so phan tu mang " << ten << ": ";
        cin >> n;
    } while (n < 0 || n > MAX);
    cout << "Nhap cac phan tu: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];
}

void xuatMang(const int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

bool coTrong(const int a[], int n, int x)
{
    for (int i = 0; i < n; i++)
        if (a[i] == x) return true;
    return false;
}

void themNeuChuaCo(int c[], int &k, int x)
{
    if (!coTrong(c, k, x))
        c[k++] = x;
}

void hopMang(const int a[], int n, const int b[], int m, int c[], int &k)
{
    k = 0;
    for (int i = 0; i < n; i++) themNeuChuaCo(c, k, a[i]);
    for (int i = 0; i < m; i++) themNeuChuaCo(c, k, b[i]);
}

void giaoMang(const int a[], int n, const int b[], int m, int c[], int &k)
{
    k = 0;
    for (int i = 0; i < n; i++)
        if (coTrong(b, m, a[i]))
            themNeuChuaCo(c, k, a[i]);
}

void hieuMang(const int a[], int n, const int b[], int m, int c[], int &k)
{
    k = 0;
    for (int i = 0; i < n; i++)
        if (!coTrong(b, m, a[i]))
            themNeuChuaCo(c, k, a[i]);
}
