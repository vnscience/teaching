// BTH3 - Bai 09: Ham nhap so nguyen trong doan [min, max]
#include <iostream>
#include <string>
using namespace std;

int nhapSoNguyen(string thongBao, int min, int max);

int main()
{
    int tuoi = nhapSoNguyen("Nhap tuoi (1 - 120): ", 1, 120);
    int thang = nhapSoNguyen("Nhap thang (1 - 12): ", 1, 12);
    cout << "Tuoi = " << tuoi << ", thang = " << thang << endl;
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
        cout << "Gia tri khong hop le, phai thuoc [" << min << ", " << max
             << "]. Vui long nhap lai!" << endl;
        cin.clear();                 // xoa trang thai loi (neu nhap chu)
        cin.ignore(1000, '\n');      // bo phan con lai tren dong
    }
}
