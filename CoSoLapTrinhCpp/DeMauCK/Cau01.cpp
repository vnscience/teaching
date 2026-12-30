// De Mau CK - CSLT - Cau 01
#include <iostream>
using namespace std;

int main()
{
    int n;
    do {
        cout << "Nhap n: ";
        cin >> n;
        if (n < 0 || n > 30 || n % 2 == 0)
            cout << "Nhap sai! Nhap lai!\n";
    } while(n < 0 || n > 30 || n % 2 == 0);
    
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
            if (i == 1 || i == n || j == 1 || j == n)
                cout << "* ";
            else
                cout << "  ";
        cout << endl;
    }
}
