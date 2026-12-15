// BTH2 - Bai 22: Chu so lon nhat, so dao nguoc, so doi xung
#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Nhap n: ";
    cin >> n;
    int maxCS = 0, daoNguoc = 0, tam = n;
    while (tam > 0)
    {
        int cs = tam % 10;
        if (cs > maxCS) maxCS = cs;
        daoNguoc = daoNguoc * 10 + cs;
        tam /= 10;
    }
    cout << "Chu so lon nhat: " << maxCS << endl;
    cout << "So dao nguoc: " << daoNguoc << endl;
    if (daoNguoc == n)
        cout << n << " la so doi xung" << endl;
    else
        cout << n << " khong phai so doi xung" << endl;
    return 0;
}
