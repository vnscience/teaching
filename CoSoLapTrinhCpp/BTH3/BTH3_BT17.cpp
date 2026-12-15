// BTH3 - Bai 17: So chinh phuong, so hoan thien
#include <iostream>
#include <cmath>
#include <string>
using namespace std;

int nhapSoNguyen(string thongBao, int min, int max);
bool ktChinhPhuong(int n);
bool ktHoanThien(int n);

int main()
{
    int n = nhapSoNguyen("Nhap n: ", 1, 1000000);
    cout << "Cac so chinh phuong nho hon " << n << ": ";
    for (int i = 0; i < n; i++)
        if (ktChinhPhuong(i))
            cout << i << " ";
    cout << endl;
    cout << "Cac so hoan thien nho hon " << n << ": ";
    for (int i = 1; i < n; i++)
        if (ktHoanThien(i))
            cout << i << " ";
    cout << endl;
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

bool ktChinhPhuong(int n)
{
    if (n < 0) return false;
    int k = (int)sqrt((double)n);
    while (k * k > n) k--;
    while ((k + 1) * (k + 1) <= n) k++;
    return k * k == n;
}

bool ktHoanThien(int n)
{
    if (n < 2) return false;
    int tong = 1;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0)
        {
            tong += i;
            if (i != n / i) tong += n / i;
        }
    return tong == n;
}
