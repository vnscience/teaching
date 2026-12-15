// BTH2 - Bai 09: Tong 1..n, tong chan, n!
#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Nhap n: ";
    cin >> n;
    long long tong = 0, tongChan = 0, giaiThua = 1;
    for (int i = 1; i <= n; i++)
    {
        tong += i;
        if (i % 2 == 0)
            tongChan += i;
        giaiThua *= i;
    }
    cout << "Tong 1 + 2 + ... + n = " << tong << endl;
    cout << "Tong cac so chan     = " << tongChan << endl;
    cout << n << "! = " << giaiThua << endl;
    return 0;
}
