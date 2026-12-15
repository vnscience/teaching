// BTH3 - Bai 04: Ham max2, max3
#include <iostream>
using namespace std;

int max2(int a, int b)
{
    return a > b ? a : b;
}

int max3(int a, int b, int c)
{
    return max2(max2(a, b), c);
}

int main()
{
    int a, b, c;
    cout << "Nhap a, b, c: ";
    cin >> a >> b >> c;
    cout << "max2(a, b) = " << max2(a, b) << endl;
    cout << "max3(a, b, c) = " << max3(a, b, c) << endl;
    return 0;
}
