// BTH2 - Bai 03: So lon hon cua 2 so, lon nhat cua 3 so
#include <iostream>
using namespace std;

int main()
{
    int a, b, c;
    cout << "Nhap a, b: ";
    cin >> a >> b;
    if (a > b)
        cout << "So lon hon la " << a << endl;
    else if (a < b)
        cout << "So lon hon la " << b << endl;
    else
        cout << "Hai so bang nhau" << endl;

    // Mo rong
    cout << "Nhap c: ";
    cin >> c;
    int max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    cout << "So lon nhat trong 3 so la " << max << endl;
    return 0;
}
