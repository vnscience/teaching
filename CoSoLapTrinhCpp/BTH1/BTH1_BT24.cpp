// BTH1 - Bai 24: Chu vi, dien tich tam giac (Heron)
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double a, b, c;
    cout << "Nhap 3 canh a, b, c: ";
    cin >> a >> b >> c;
    double chuVi = a + b + c;
    double p = chuVi / 2;
    double S = sqrt(p * (p - a) * (p - b) * (p - c));
    cout << "Chu vi    = " << chuVi << endl;
    cout << "Dien tich = " << S << endl;
    return 0;
}
