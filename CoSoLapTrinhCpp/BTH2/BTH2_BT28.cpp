// BTH2 - Bai 28: Tinh e^x theo khai trien Taylor
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    double x;
    cout << "Nhap x: ";
    cin >> x;
    double tong = 1, soHang = 1;
    int i = 1;
    while (fabs(soHang) >= 1e-6)
    {
        soHang = soHang * x / i;   // x^i / i! = (x^(i-1) / (i-1)!) * x / i
        tong += soHang;
        i++;
    }
    cout << fixed << setprecision(8);
    cout << "Taylor : e^" << x << " = " << tong << endl;
    cout << "exp(x) : e^" << x << " = " << exp(x) << endl;
    cout << "Sai lech: " << fabs(tong - exp(x)) << endl;
    return 0;
}
