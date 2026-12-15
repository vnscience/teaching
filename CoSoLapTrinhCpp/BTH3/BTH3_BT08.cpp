// BTH3 - Bai 08: Tham so mac dinh - ve hinh chu nhat
#include <iostream>
using namespace std;

void veHCN(int m, int n, char kyTu = '*');

int main()
{
    int m, n;
    char c;
    cout << "Nhap so dong m, so cot n: ";
    cin >> m >> n;
    cout << "Goi voi 2 doi so veHCN(m, n):" << endl;
    veHCN(m, n);
    cout << "Nhap ky tu ve: ";
    cin >> c;
    cout << "Goi voi 3 doi so veHCN(m, n, '" << c << "'):" << endl;
    veHCN(m, n, c);
    return 0;
}

void veHCN(int m, int n, char kyTu)   // khong lap lai gia tri mac dinh o phan dinh nghia
{
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
            cout << kyTu;
        cout << endl;
    }
}
