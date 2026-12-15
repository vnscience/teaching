// BTH3 - Bai 19: Thong ke chu so
#include <iostream>
#include <string>
using namespace std;

int nhapSoNguyen(string thongBao, int min, int max);
void thongKeChuSo(int n, int &soChan, int &soLe, int &maxCS, int &minCS);

int main()
{
    int n = nhapSoNguyen("Nhap n (>= 0): ", 0, 2000000000);
    int soChan, soLe, maxCS, minCS;
    thongKeChuSo(n, soChan, soLe, maxCS, minCS);
    cout << "So chu so chan: " << soChan << endl;
    cout << "So chu so le: " << soLe << endl;
    cout << "Chu so lon nhat: " << maxCS << endl;
    cout << "Chu so nho nhat: " << minCS << endl;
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

void thongKeChuSo(int n, int &soChan, int &soLe, int &maxCS, int &minCS)
{
    soChan = soLe = 0;
    maxCS = 0;
    minCS = 9;
    do
    {
        int cs = n % 10;
        if (cs % 2 == 0) soChan++;
        else soLe++;
        if (cs > maxCS) maxCS = cs;
        if (cs < minCS) minCS = cs;
        n /= 10;
    } while (n > 0);
}
