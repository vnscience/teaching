// BTH2 - Bai 18: Sap xep 3 so tang dan (chi dung if/else)
#include <iostream>
using namespace std;

int main()
{
    int a, b, c;
    cout << "Nhap a, b, c: ";
    cin >> a >> b >> c;
    if (a <= b)
    {
        if (b <= c)
            cout << a << " " << b << " " << c << endl;
        else if (a <= c)
            cout << a << " " << c << " " << b << endl;
        else
            cout << c << " " << a << " " << b << endl;
    }
    else // b < a
    {
        if (a <= c)
            cout << b << " " << a << " " << c << endl;
        else if (b <= c)
            cout << b << " " << c << " " << a << endl;
        else
            cout << c << " " << b << " " << a << endl;
    }
    return 0;
}
