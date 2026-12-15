// BTH2 - Bai 13: Liet ke so nguyen to, UCLN, BCNN
#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Nhap n: ";
    cin >> n;
    int dem = 0;
    cout << "Cac so nguyen to <= " << n << ": ";
    for (int i = 2; i <= n; i++)
    {
        bool laNT = true;
        for (int j = 2; j * j <= i; j++)
            if (i % j == 0)
            {
                laNT = false;
                break;
            }
        if (laNT)
        {
            cout << i << " ";
            dem++;
        }
    }
    cout << endl << "Co " << dem << " so nguyen to" << endl;

    int a, b;
    cout << "Nhap a, b: ";
    cin >> a >> b;
    int x = a, y = b;
    while (y != 0)          // Thuat toan Euclid
    {
        int r = x % y;
        x = y;
        y = r;
    }
    cout << "UCLN(" << a << ", " << b << ") = " << x << endl;
    cout << "BCNN(" << a << ", " << b << ") = " << (long long)a / x * b << endl;
    return 0;
}
