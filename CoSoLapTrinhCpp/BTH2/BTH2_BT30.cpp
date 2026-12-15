// BTH2 - Bai 30: Day Collatz
#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Nhap n: ";
    cin >> n;
    long long x = n;
    int buoc = 0;
    cout << x;
    while (x != 1)
    {
        if (x % 2 == 0) x /= 2;
        else x = 3 * x + 1;
        cout << " " << x;
        buoc++;
    }
    cout << endl << "So buoc: " << buoc << endl;

    // Tim so <= 1000 co day Collatz dai nhat
    int soTot = 1, maxBuoc = 0;
    for (int k = 1; k <= 1000; k++)
    {
        long long t = k;
        int b = 0;
        while (t != 1)
        {
            if (t % 2 == 0) t /= 2;
            else t = 3 * t + 1;
            b++;
        }
        if (b > maxBuoc)
        {
            maxBuoc = b;
            soTot = k;
        }
    }
    cout << "So <= 1000 co day Collatz dai nhat: " << soTot
         << " (" << maxBuoc << " buoc)" << endl;
    return 0;
}
