// BTH3 - Bai 13: Keo - Bua - Bao
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int nhapSoNguyen(string thongBao, int min, int max);
int mayChon();
int soSanh(int nguoi, int may);
void capNhatDiem(int kq, int &diemNguoi, int &diemMay);
string tenLuaChon(int x);

int main()
{
    srand((unsigned)time(0));
    int diemNguoi = 0, diemMay = 0;
    while (diemNguoi < 3 && diemMay < 3)
    {
        int nguoi = nhapSoNguyen("Chon 0 (Keo), 1 (Bua), 2 (Bao): ", 0, 2);
        int may = mayChon();
        int kq = soSanh(nguoi, may);
        cout << "Ban: " << tenLuaChon(nguoi) << " - May: " << tenLuaChon(may) << " => ";
        if (kq == 1) cout << "Ban thang!" << endl;
        else if (kq == 0) cout << "Hoa!" << endl;
        else cout << "May thang!" << endl;
        capNhatDiem(kq, diemNguoi, diemMay);
        cout << "Ty so: Ban " << diemNguoi << " - " << diemMay << " May" << endl;
    }
    cout << (diemNguoi == 3 ? "BAN CHIEN THANG!" : "MAY CHIEN THANG!") << endl;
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

int mayChon()
{
    return rand() % 3;
}

// 0: Keo, 1: Bua, 2: Bao. Keo < Bua < Bao < Keo
int soSanh(int nguoi, int may)
{
    if (nguoi == may) return 0;
    if ((nguoi + 2) % 3 == may) return 1;   // Bua(1) thang Keo(0), Bao(2) thang Bua(1), Keo(0) thang Bao(2)
    return -1;
}

void capNhatDiem(int kq, int &diemNguoi, int &diemMay)
{
    if (kq == 1) diemNguoi++;
    else if (kq == -1) diemMay++;
}

string tenLuaChon(int x)
{
    switch (x)
    {
    case 0: return "Keo";
    case 1: return "Bua";
    default: return "Bao";
    }
}
