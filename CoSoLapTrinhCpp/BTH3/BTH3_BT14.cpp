// BTH3 - Bai 14: Menu chuc nang (bai 7 va bai 10)
#include <iostream>
#include <string>
using namespace std;

int nhapSoNguyen(string thongBao, int min, int max);
bool ktNguyenTo(int n);
int tongChuSo(int n);
int daoNguoc(int n);
bool ktDoiXung(int n);
int ucln(int a, int b);
int bcnn(int a, int b);
void rutGon(int &tu, int &mau);
void congPhanSo(int t1, int m1, int t2, int m2, int &t, int &m);
void inMenu();

int main()
{
    int chon;
    do
    {
        inMenu();
        chon = nhapSoNguyen("Chon chuc nang: ", 0, 7);
        switch (chon)
        {
        case 1:
        {
            int n = nhapSoNguyen("Nhap n: ", -1000000000, 1000000000);
            cout << n << (ktNguyenTo(n) ? " la" : " khong la") << " so nguyen to" << endl;
            break;
        }
        case 2:
        {
            int n = nhapSoNguyen("Nhap n: ", -1000000000, 1000000000);
            cout << "Tong chu so: " << tongChuSo(n) << endl;
            break;
        }
        case 3:
        {
            int n = nhapSoNguyen("Nhap n (>= 0): ", 0, 1000000000);
            cout << "So dao nguoc: " << daoNguoc(n) << endl;
            break;
        }
        case 4:
        {
            int n = nhapSoNguyen("Nhap n (>= 0): ", 0, 1000000000);
            cout << n << (ktDoiXung(n) ? " la" : " khong la") << " so doi xung" << endl;
            break;
        }
        case 5:
        {
            int a = nhapSoNguyen("Nhap a: ", 1, 1000000);
            int b = nhapSoNguyen("Nhap b: ", 1, 1000000);
            cout << "UCLN = " << ucln(a, b) << ", BCNN = " << bcnn(a, b) << endl;
            break;
        }
        case 6:
        {
            int t = nhapSoNguyen("Nhap tu: ", -1000000, 1000000);
            int m = nhapSoNguyen("Nhap mau (khac 0): ", -1000000, 1000000);
            if (m == 0) { cout << "Mau phai khac 0!" << endl; break; }
            rutGon(t, m);
            cout << "Phan so rut gon: " << t << "/" << m << endl;
            break;
        }
        case 7:
        {
            int t1 = nhapSoNguyen("Nhap tu 1: ", -10000, 10000);
            int m1 = nhapSoNguyen("Nhap mau 1: ", -10000, 10000);
            int t2 = nhapSoNguyen("Nhap tu 2: ", -10000, 10000);
            int m2 = nhapSoNguyen("Nhap mau 2: ", -10000, 10000);
            if (m1 == 0 || m2 == 0) { cout << "Mau phai khac 0!" << endl; break; }
            int t, m;
            congPhanSo(t1, m1, t2, m2, t, m);
            cout << t1 << "/" << m1 << " + " << t2 << "/" << m2 << " = " << t << "/" << m << endl;
            break;
        }
        case 0:
            cout << "Tam biet!" << endl;
            break;
        }
    } while (chon != 0);
    return 0;
}

void inMenu()
{
    cout << "\n=========== MENU ===========" << endl;
    cout << "1. Kiem tra so nguyen to" << endl;
    cout << "2. Tong cac chu so" << endl;
    cout << "3. So dao nguoc" << endl;
    cout << "4. Kiem tra so doi xung" << endl;
    cout << "5. UCLN va BCNN" << endl;
    cout << "6. Rut gon phan so" << endl;
    cout << "7. Cong hai phan so" << endl;
    cout << "0. Thoat" << endl;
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

bool ktNguyenTo(int n)
{
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

int tongChuSo(int n)
{
    if (n < 0) n = -n;
    int s = 0;
    while (n > 0) { s += n % 10; n /= 10; }
    return s;
}

int daoNguoc(int n)
{
    int kq = 0;
    while (n > 0) { kq = kq * 10 + n % 10; n /= 10; }
    return kq;
}

bool ktDoiXung(int n)
{
    return daoNguoc(n) == n;
}

int ucln(int a, int b)
{
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) { int r = a % b; a = b; b = r; }
    return a;
}

int bcnn(int a, int b)
{
    return a / ucln(a, b) * b;
}

void rutGon(int &tu, int &mau)
{
    if (mau < 0) { tu = -tu; mau = -mau; }
    int u = ucln(tu, mau);
    if (u != 0) { tu /= u; mau /= u; }
}

void congPhanSo(int t1, int m1, int t2, int m2, int &t, int &m)
{
    rutGon(t1, m1);
    rutGon(t2, m2);
    m = bcnn(m1, m2);
    t = t1 * (m / m1) + t2 * (m / m2);
    rutGon(t, m);
}
