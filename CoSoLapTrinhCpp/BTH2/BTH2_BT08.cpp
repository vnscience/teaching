// BTH2 - Bai 08: Bang cuu chuong
#include <iostream>
using namespace std;

int main()
{
    int n;
    do
    {
        cout << "Nhap n (1 <= n <= 9): ";
        cin >> n;
        if (n < 1 || n > 9)
            cout << "Nhap sai, vui long nhap lai!" << endl;
    } while (n < 1 || n > 9);

    for (int i = 1; i <= 10; i++)
        cout << n << " x " << i << " = " << n * i << endl;
    return 0;
}
