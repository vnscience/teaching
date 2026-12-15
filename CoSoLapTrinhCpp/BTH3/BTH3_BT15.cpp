// BTH3 - Bai 15: Tien dien bac thang bang ham
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int nhapSoNguyen(string thongBao, int min, int max);
double tinhTienDien(int kwh);
double tinhThue(double tien, double thueSuat = 0.08);

int main()
{
    int kwh = nhapSoNguyen("Nhap so kWh: ", 0, 1000000);
    double tien = tinhTienDien(kwh);
    double thue = tinhThue(tien);
    cout << fixed << setprecision(0);
    cout << "Tien dien: " << tien << endl;
    cout << "VAT (8%): " << thue << endl;
    cout << "Tong cong: " << tien + thue << endl;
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

double tinhTienDien(int kwh)
{
    const int gioiHan[] = { 50, 100, 200, 300, 400 };     // moc tren cua bac 1..5
    const int donGia[] = { 1984, 2050, 2380, 2998, 3350, 3460 };
    double tien = 0;
    int moc = 0;                                          // moc duoi cua bac hien tai
    for (int i = 0; i < 5; i++)
    {
        if (kwh <= moc) break;
        int soKwh = (kwh < gioiHan[i] ? kwh : gioiHan[i]) - moc;
        tien += soKwh * donGia[i];
        moc = gioiHan[i];
    }
    if (kwh > 400)
        tien += (kwh - 400) * donGia[5];
    return tien;
}

double tinhThue(double tien, double thueSuat)
{
    return tien * thueSuat;
}
