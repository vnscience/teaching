// BTH2 - Bai 01: Chan/le, duong/am/bang 0
#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Nhap n: ";
    cin >> n;

    if (n % 2 == 0)
        cout << n << " la so chan" << endl;
    else
        cout << n << " la so le" << endl;

    if (n > 0)
        cout << n << " la so duong" << endl;
    else if (n < 0)
        cout << n << " la so am" << endl;
    else
        cout << n << " bang 0" << endl;
    return 0;
}
