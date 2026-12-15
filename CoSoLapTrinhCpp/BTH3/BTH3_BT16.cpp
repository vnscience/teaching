// BTH3 - Bai 16: Cac ham ve tam giac
#include <iostream>
#include <cmath>
#include <string>
using namespace std;

bool laTamGiac(double a, double b, double c);
string loaiTamGiac(double a, double b, double c);
double chuViTamGiac(double a, double b, double c);
double dienTichTamGiac(double a, double b, double c);

int main()
{
    double a, b, c;
    cout << "Nhap 3 canh a, b, c: ";
    cin >> a >> b >> c;
    if (!laTamGiac(a, b, c))
    {
        cout << "Khong phai tam giac!" << endl;
        return 0;
    }
    cout << "Loai tam giac: " << loaiTamGiac(a, b, c) << endl;
    cout << "Chu vi    = " << chuViTamGiac(a, b, c) << endl;
    cout << "Dien tich = " << dienTichTamGiac(a, b, c) << endl;
    return 0;
}

bool laTamGiac(double a, double b, double c)
{
    return a > 0 && b > 0 && c > 0 && a + b > c && a + c > b && b + c > a;
}

string loaiTamGiac(double a, double b, double c)
{
    const double EPS = 1e-9;
    if (a == b && b == c)
        return "Tam giac deu";
    bool vuong = fabs(a * a + b * b - c * c) < EPS || fabs(a * a + c * c - b * b) < EPS
              || fabs(b * b + c * c - a * a) < EPS;
    bool can = (a == b || b == c || a == c);
    if (vuong && can) return "Tam giac vuong can";
    if (vuong) return "Tam giac vuong";
    if (can) return "Tam giac can";
    return "Tam giac thuong";
}

double chuViTamGiac(double a, double b, double c)
{
    return a + b + c;
}

double dienTichTamGiac(double a, double b, double c)
{
    double p = chuViTamGiac(a, b, c) / 2;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}
