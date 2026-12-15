// BTH3 - Bai 11: Ham giai phuong trinh bac hai
#include <iostream>
#include <cmath>
using namespace std;

int giaiPTB2(double a, double b, double c, double &x1, double &x2);

int main()
{
    double a, b, c, x1, x2;
    cout << "Nhap a, b, c: ";
    cin >> a >> b >> c;
    int soNghiem = giaiPTB2(a, b, c, x1, x2);
    switch (soNghiem)
    {
    case -1: cout << "Phuong trinh vo so nghiem" << endl; break;
    case 0:  cout << "Phuong trinh vo nghiem" << endl; break;
    case 1:  cout << "Phuong trinh co 1 nghiem x = " << x1 << endl; break;
    case 2:  cout << "Phuong trinh co 2 nghiem: x1 = " << x1 << ", x2 = " << x2 << endl; break;
    }
    return 0;
}

int giaiPTB2(double a, double b, double c, double &x1, double &x2)
{
    if (a == 0)
    {
        if (b == 0)
            return c == 0 ? -1 : 0;
        x1 = x2 = -c / b;
        return 1;
    }
    double delta = b * b - 4 * a * c;
    if (delta < 0)
        return 0;
    if (delta == 0)
    {
        x1 = x2 = -b / (2 * a);
        return 1;
    }
    x1 = (-b + sqrt(delta)) / (2 * a);
    x2 = (-b - sqrt(delta)) / (2 * a);
    return 2;
}
