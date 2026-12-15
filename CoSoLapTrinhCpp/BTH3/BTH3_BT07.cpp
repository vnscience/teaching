// BTH3 - Bai 07: Nguyen to, tong chu so, dao nguoc, doi xung
#include <iostream>
using namespace std;

bool ktNguyenTo(int n);
int tongChuSo(int n);
int daoNguoc(int n);
bool ktDoiXung(int n);

int main()
{
    int n;
    cout << "Nhap n: ";
    cin >> n;
    cout << n << (ktNguyenTo(n) ? " la" : " khong la") << " so nguyen to" << endl;
    cout << "Tong chu so: " << tongChuSo(n) << endl;
    cout << "So dao nguoc: " << daoNguoc(n) << endl;
    cout << n << (ktDoiXung(n) ? " la" : " khong la") << " so doi xung" << endl;
    return 0;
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
    while (n > 0)
    {
        s += n % 10;
        n /= 10;
    }
    return s;
}

int daoNguoc(int n)
{
    int kq = 0;
    while (n > 0)
    {
        kq = kq * 10 + n % 10;
        n /= 10;
    }
    return kq;
}

bool ktDoiXung(int n)
{
    return n >= 0 && daoNguoc(n) == n;
}
