// BTH5 - Bai 16: Mang giam dan - them x giu thu tu, tim kiem nhi phan
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n);
void xuatMang(const int a[], int n);
bool themGiuThuTuGiam(int a[], int &n, int x);
int timNhiPhanGiam(const int a[], int n, int x);

int main()
{
    int a[MAX], n, x;
    cout << "Nhap n va mang giam dan: ";
    nhapMang(a, n);
    cout << "Nhap x can them: ";
    cin >> x;
    if (themGiuThuTuGiam(a, n, x))
    {
        cout << "Mang sau khi them: ";
        xuatMang(a, n);
    }
    else
        cout << "Mang da day!" << endl;
    cout << "Nhap gia tri can tim: ";
    cin >> x;
    cout << "Vi tri: " << timNhiPhanGiam(a, n, x) << endl;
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

bool themGiuThuTuGiam(int a[], int &n, int x)
{
    if (n >= MAX) return false;
    int i = n - 1;
    while (i >= 0 && a[i] < x)
    {
        a[i + 1] = a[i];
        i--;
    }
    a[i + 1] = x;
    n++;
    return true;
}

int timNhiPhanGiam(const int a[], int n, int x)
{
    int trai = 0, phai = n - 1;
    while (trai <= phai)
    {
        int giua = (trai + phai) / 2;
        if (a[giua] == x)
            return giua;
        if (a[giua] > x)          // mang giam: x nam ben phai
            trai = giua + 1;
        else
            phai = giua - 1;
    }
    return -1;
}
