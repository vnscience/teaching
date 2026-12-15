// BTH2 - Bai 11: Ve hinh vuong dac va tam giac vuong
#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Nhap n: ";
    cin >> n;

    cout << "a. Hinh vuong dac:" << endl;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
            cout << "*";
        cout << endl;
    }

    cout << "b. Tam giac vuong:" << endl;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
            cout << "*";
        cout << endl;
    }
    return 0;
}
