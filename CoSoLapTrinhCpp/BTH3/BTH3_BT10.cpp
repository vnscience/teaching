// BTH3 - Bai 10: Ham xu ly phan so
#include <iostream>
#include <string>
using namespace std;

int nhapSoNguyen(string thongBao, int min, int max);
int ucln(int a, int b);
int bcnn(int a, int b);
void rutGon(int &tu, int &mau);
void congPhanSo(int t1, int m1, int t2, int m2, int &t, int &m);

int main()
{
    int t1, m1, t2, m2, t, m;
    t1 = nhapSoNguyen("Nhap tu so 1: ", -1000000, 1000000);
    m1 = nhapSoNguyen("Nhap mau so 1 (khac 0): ", -1000000, 1000000);
    while (m1 == 0) m1 = nhapSoNguyen("Mau phai khac 0, nhap lai: ", -1000000, 1000000);
    t2 = nhapSoNguyen("Nhap tu so 2: ", -1000000, 1000000);
    m2 = nhapSoNguyen("Nhap mau so 2 (khac 0): ", -1000000, 1000000);
    while (m2 == 0) m2 = nhapSoNguyen("Mau phai khac 0, nhap lai: ", -1000000, 1000000);

    congPhanSo(t1, m1, t2, m2, t, m);
    cout << t1 << "/" << m1 << " + " << t2 << "/" << m2 << " = " << t << "/" << m << endl;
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

int ucln(int a, int b)
{
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0)
    {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int bcnn(int a, int b)
{
    return a / ucln(a, b) * b;
}

void rutGon(int &tu, int &mau)
{
    if (mau < 0)            // dua dau ve tu so, mau luon duong
    {
        tu = -tu;
        mau = -mau;
    }
    int u = ucln(tu, mau);
    if (u != 0)
    {
        tu /= u;
        mau /= u;
    }
}

void congPhanSo(int t1, int m1, int t2, int m2, int &t, int &m)
{
    rutGon(t1, m1);
    rutGon(t2, m2);
    m = bcnn(m1, m2);                       // quy dong theo mau chung nho nhat
    t = t1 * (m / m1) + t2 * (m / m2);
    rutGon(t, m);
}
