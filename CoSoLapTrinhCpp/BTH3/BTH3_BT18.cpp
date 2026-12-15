// BTH3 - Bai 18: S(x, n) = x + x^2/2! + ... + x^n/n!
#include <iostream>
#include <string>
using namespace std;

int nhapSoNguyen(string thongBao, int min, int max);
double luyThua(double x, int n);
long long giaiThua(int n);
double tinhS(double x, int n);

int main()
{
    double x;
    cout << "Nhap x: ";
    cin >> x;
    int n = nhapSoNguyen("Nhap n (1 - 20): ", 1, 20);
    cout << "S(" << x << ", " << n << ") = " << tinhS(x, n) << endl;
    return 0;
}

int nhapSoNguyen(string thongBao, int min, int max)
{
    int x;
    while (true)
    {
        cout << thongBao;
        if (cin >> x && x >= min && x <= max)
            return x;
        cout << "Gia tri khong hop le, phai thuoc [" << min << ", " << max << "]!" << endl;
        cin.clear();
        cin.ignore(1000, '\n');
    }
}

double luyThua(double x, int n)
{
    double kq = 1;
    for (int i = 0; i < n; i++)
        kq *= x;
    return kq;
}

long long giaiThua(int n)
{
    long long gt = 1;
    for (int i = 2; i <= n; i++)
        gt *= i;
    return gt;
}

double tinhS(double x, int n)
{
    double s = 0;
    for (int i = 1; i <= n; i++)
        s += luyThua(x, i) / giaiThua(i);
    return s;
}
