// BTH2 - Bai 23: Kim tu thap, hinh chu nhat rong, tam giac Floyd
#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Nhap n: ";
    cin >> n;

    cout << "a. Tam giac can:" << endl;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++) cout << " ";
        for (int j = 1; j <= 2 * i - 1; j++) cout << "*";
        cout << endl;
    }

    cout << "b. Hinh chu nhat rong " << n << " x " << 2 * n << ":" << endl;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= 2 * n; j++)
        {
            if (i == 1 || i == n || j == 1 || j == 2 * n)
                cout << "*";
            else
                cout << " ";
        }
        cout << endl;
    }

    cout << "c. Tam giac Floyd:" << endl;
    int so = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
            cout << so++ << " ";
        cout << endl;
    }
    return 0;
}
