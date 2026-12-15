// BTH2 - Bai 27: So hoan thien
#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Nhap n: ";
    cin >> n;
    int tong = 0;
    for (int i = 1; i < n; i++)
        if (n % i == 0)
            tong += i;
    if (n > 0 && tong == n)
        cout << n << " la so hoan thien" << endl;
    else
        cout << n << " khong phai so hoan thien" << endl;

    cout << "Cac so hoan thien nho hon 10000: ";
    for (int k = 2; k < 10000; k++)
    {
        int s = 1;                       // 1 luon la uoc
        for (int i = 2; i * i <= k; i++)
            if (k % i == 0)
            {
                s += i;
                if (i != k / i) s += k / i;
            }
        if (s == k)
            cout << k << " ";
    }
    cout << endl;
    return 0;
}
