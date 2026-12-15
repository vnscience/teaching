// BTH6 - Bai 18: Phan tu da so (Boyer - Moore Majority Vote)
// Luot 1 tim ung vien, luot 2 kiem tra ung vien co xuat hien > n/2 lan khong.
// Do phuc tap: O(n) thoi gian, O(1) bo nho phu.
#include <iostream>
using namespace std;

const int MAXN = 100;
int a[MAXN];

int main()
{
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    int ungVien = 0, dem = 0;
    for (int i = 1; i <= n; i++)
    {
        if (dem == 0)
        {
            ungVien = a[i];
            dem = 1;
        }
        else if (a[i] == ungVien)
            dem++;
        else
            dem--;                   // "trieu tieu" mot cap khac nhau
    }

    int soLan = 0;
    for (int i = 1; i <= n; i++)
        if (a[i] == ungVien) soLan++;
    if (soLan > n / 2)
        cout << ungVien << endl;
    else
        cout << "Khong co phan tu da so" << endl;
    return 0;
}
