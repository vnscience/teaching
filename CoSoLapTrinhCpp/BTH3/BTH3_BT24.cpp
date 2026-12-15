// BTH3 - Bai 24: Doi co so
#include <iostream>
#include <string>
using namespace std;

int nhapSoNguyen(string thongBao, int min, int max);
string doiCoSo(int n, int b);

int main()
{
    int n = nhapSoNguyen("Nhap n (>= 0): ", 0, 2147483647);
    int b = nhapSoNguyen("Nhap co so b (2 - 16): ", 2, 16);
    cout << doiCoSo(n, b) << endl;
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

string doiCoSo(int n, int b)
{
    const string KY_TU = "0123456789ABCDEF";
    if (n == 0) return "0";
    string kq = "";
    while (n > 0)
    {
        kq = KY_TU[n % b] + kq;
        n /= b;
    }
    return kq;
}
