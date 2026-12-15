// BTH3 - Bai 05: Nguyen mau ham
#include <iostream>
using namespace std;

// Nguyen mau ham
bool laSoChan(int n);
int tongTu1DenN(int n);
long long giaiThua(int n);

int main()
{
    int n;
    cout << "Nhap n: ";
    cin >> n;
    cout << n << (laSoChan(n) ? " la so chan" : " la so le") << endl;
    cout << "Tong 1 + 2 + ... + " << n << " = " << tongTu1DenN(n) << endl;
    cout << n << "! = " << giaiThua(n) << endl;
    return 0;
}

// Dinh nghia ham
bool laSoChan(int n)
{
    return n % 2 == 0;
}

int tongTu1DenN(int n)
{
    int s = 0;
    for (int i = 1; i <= n; i++)
        s += i;
    return s;
}

long long giaiThua(int n)
{
    long long gt = 1;
    for (int i = 2; i <= n; i++)
        gt *= i;
    return gt;
}
