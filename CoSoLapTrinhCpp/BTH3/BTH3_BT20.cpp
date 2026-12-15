// BTH3 - Bai 20: So hanh phuc
#include <iostream>
#include <string>
using namespace std;

int nhapSoNguyen(string thongBao, int min, int max);
int tongBinhPhuongChuSo(int n);
bool ktHanhPhuc(int n);

int main()
{
    int n = nhapSoNguyen("Nhap n: ", 1, 1000000000);
    cout << n << (ktHanhPhuc(n) ? " la" : " khong la") << " so hanh phuc" << endl;
    cout << "Cac so hanh phuc <= 100: ";
    for (int i = 1; i <= 100; i++)
        if (ktHanhPhuc(i))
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

int tongBinhPhuongChuSo(int n)
{
    int s = 0;
    while (n > 0)
    {
        int cs = n % 10;
        s += cs * cs;
        n /= 10;
    }
    return s;
}

bool ktHanhPhuc(int n)
{
    // Moi so khong hanh phuc deu roi vao chu trinh chua so 4
    while (n != 1 && n != 4)
        n = tongBinhPhuongChuSo(n);
    return n == 1;
}
