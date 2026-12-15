// BTH5 - Bai 11: Tron hai mang tang dan
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n);
void xuatMang(const int a[], int n);
void tronMang(const int a[], int n, const int b[], int m, int c[], int &k);

int main()
{
    int a[MAX], b[MAX], c[2 * MAX], n, m, k;
    nhapMang(a, n);
    nhapMang(b, m);
    tronMang(a, n, b, m, c, k);
    xuatMang(c, k);
    return 0;
}

void nhapMang(int a[], int &n)
{
    do
    {
        cin >> n;
    } while (n < 0 || n > MAX);
    for (int i = 0; i < n; i++)
        cin >> a[i];
}

void xuatMang(const int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

void tronMang(const int a[], int n, const int b[], int m, int c[], int &k)
{
    int i = 0, j = 0;
    k = 0;
    while (i < n && j < m)
    {
        if (a[i] <= b[j])
            c[k++] = a[i++];
        else
            c[k++] = b[j++];
    }
    while (i < n) c[k++] = a[i++];
    while (j < m) c[k++] = b[j++];
}
