// BTH3 - Bai 23: So sieu nguyen to
#include <iostream>
#include <string>
using namespace std;

int nhapSoNguyen(string thongBao, int min, int max);
bool ktNguyenTo(int n);
bool ktSieuNguyenTo(int n);

int main()
{
    int n = nhapSoNguyen("Nhap n: ", 1, 10000000);
    int dem = 0;
    cout << "Cac so sieu nguyen to nho hon " << n << ":" << endl;
    for (int i = 2; i < n; i++)
        if (ktSieuNguyenTo(i))
        {
            cout << i << " ";
            dem++;
        }
    cout << endl << "Co " << dem << " so" << endl;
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

bool ktNguyenTo(int n)
{
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

bool ktSieuNguyenTo(int n)
{
    while (n > 0)
    {
        if (!ktNguyenTo(n)) return false;
        n /= 10;                  // bo chu so ben phai
    }
    return true;
}
