// BTH4 - Bai 01: Khoi dong voi mang
#include <iostream>
using namespace std;

int main()
{
    int a[] = { 5, 8, 2, 9, 4, 7 };
    int n = sizeof(a) / sizeof(a[0]);

    // a. In cac phan tu tren mot dong, cach nhau boi tab
    cout << "a. ";
    for (int i = 0; i < n; i++)
        cout << a[i] << "\t";
    cout << endl;

    // b. In theo thu tu nguoc lai
    cout << "b. ";
    for (int i = n - 1; i >= 0; i--)
        cout << a[i] << "\t";
    cout << endl;

    // c. Phan tu dau, cuoi, so phan tu
    cout << "c. Phan tu dau: " << a[0] << ", phan tu cuoi: " << a[n - 1]
         << ", so phan tu: " << n << endl;

    // d. Cac phan tu chan va tong
    int tong = 0;
    cout << "d. Cac phan tu chan: ";
    for (int i = 0; i < n; i++)
        if (a[i] % 2 == 0)
        {
            cout << a[i] << " ";
            tong += a[i];
        }
    cout << endl << "   Tong cac phan tu chan: " << tong << endl;
    return 0;
}
