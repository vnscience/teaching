// BTH3 - Bai 12: Nhom ham xu ly ngay thang
#include <iostream>
#include <string>
using namespace std;

int nhapSoNguyen(string thongBao, int min, int max);
bool laNamNhuan(int y);
int soNgayTrongThang(int m, int y);
bool ktNgayHopLe(int d, int m, int y);
void ngayKeTiep(int &d, int &m, int &y);

int main()
{
    int d = nhapSoNguyen("Nhap ngay: ", 1, 31);
    int m = nhapSoNguyen("Nhap thang: ", 1, 12);
    int y = nhapSoNguyen("Nhap nam: ", 1, 9999);
    cout << "Nam " << y << (laNamNhuan(y) ? " la" : " khong la") << " nam nhuan" << endl;
    cout << "Thang " << m << "/" << y << " co " << soNgayTrongThang(m, y) << " ngay" << endl;
    if (!ktNgayHopLe(d, m, y))
    {
        cout << "Ngay khong hop le!" << endl;
        return 0;
    }
    ngayKeTiep(d, m, y);
    cout << "Ngay ke tiep: " << d << "/" << m << "/" << y << endl;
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

bool laNamNhuan(int y)
{
    return (y % 4 == 0 && y % 100 != 0) || y % 400 == 0;
}

int soNgayTrongThang(int m, int y)
{
    switch (m)
    {
    case 4: case 6: case 9: case 11:
        return 30;
    case 2:
        return laNamNhuan(y) ? 29 : 28;
    default:
        return 31;
    }
}

bool ktNgayHopLe(int d, int m, int y)
{
    if (y < 1 || m < 1 || m > 12 || d < 1)
        return false;
    return d <= soNgayTrongThang(m, y);
}

void ngayKeTiep(int &d, int &m, int &y)
{
    d++;
    if (d > soNgayTrongThang(m, y))
    {
        d = 1;
        m++;
        if (m > 12)
        {
            m = 1;
            y++;
        }
    }
}
