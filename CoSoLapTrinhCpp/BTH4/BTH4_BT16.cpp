// BTH4 - Bai 16: Kiem tra cap so cong, cap so nhan
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n);
bool laCapSoCong(const int a[], int n, int &d);
bool laCapSoNhan(const int a[], int n, double &q);

int main()
{
    int a[MAX], n, d;
    double q;
    nhapMang(a, n);
    if (laCapSoCong(a, n, d))
        cout << "Mang la cap so cong, cong sai d = " << d << endl;
    else
        cout << "Mang khong phai cap so cong" << endl;
    if (laCapSoNhan(a, n, q))
        cout << "Mang la cap so nhan, cong boi q = " << q << endl;
    else
        cout << "Mang khong phai cap so nhan" << endl;
    return 0;
}

void nhapMang(int a[], int &n)
{
    do
    {
        cout << "Nhap n (2 <= n <= " << MAX << "): ";
        cin >> n;
    } while (n < 2 || n > MAX);
    cout << "Nhap " << n << " phan tu: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];
}

bool laCapSoCong(const int a[], int n, int &d)
{
    d = a[1] - a[0];
    for (int i = 2; i < n; i++)
        if (a[i] - a[i - 1] != d)
            return false;
    return true;
}

// Cap so nhan: cac phan tu khac 0 va a[i] / a[i-1] = q khong doi
// Kiem tra bang phep nhan cheo de tranh sai so: a[i] * a[0] == a[i-1] * a[1]
bool laCapSoNhan(const int a[], int n, double &q)
{
    for (int i = 0; i < n; i++)
        if (a[i] == 0)
            return false;
    for (int i = 2; i < n; i++)
        if ((long long)a[i] * a[0] != (long long)a[i - 1] * a[1])
            return false;
    q = (double)a[1] / a[0];
    return true;
}
