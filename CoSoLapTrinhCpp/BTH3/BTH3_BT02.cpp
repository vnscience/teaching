// BTH3 - Bai 02: Ham tong, hieu, tich, thuong
#include <iostream>
using namespace std;

int tong(int a, int b) { return a + b; }
int hieu(int a, int b) { return a - b; }
int tich(int a, int b) { return a * b; }
double thuong(int a, int b) { return (double)a / b; }

int main()
{
    int a, b;
    cout << "Nhap a, b: ";
    cin >> a >> b;
    cout << a << " + " << b << " = " << tong(a, b) << endl;
    cout << a << " - " << b << " = " << hieu(a, b) << endl;
    cout << a << " * " << b << " = " << tich(a, b) << endl;
    if (b != 0)
        cout << a << " / " << b << " = " << thuong(a, b) << endl;
    else
        cout << "Khong the chia cho 0!" << endl;
    return 0;
}
