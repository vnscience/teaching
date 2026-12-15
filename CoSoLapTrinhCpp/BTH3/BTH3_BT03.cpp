// BTH3 - Bai 03: Ham chu vi, dien tich hinh chu nhat, dien tich hinh tron
#include <iostream>
using namespace std;

const double PI = 3.14159;

double chuViHCN(double dai, double rong) { return (dai + rong) * 2; }
double dienTichHCN(double dai, double rong) { return dai * rong; }
double dienTichHinhTron(double r) { return PI * r * r; }

int main()
{
    double dai, rong, r;
    cout << "Nhap chieu dai, chieu rong HCN: ";
    cin >> dai >> rong;
    cout << "Chu vi HCN    = " << chuViHCN(dai, rong) << endl;
    cout << "Dien tich HCN = " << dienTichHCN(dai, rong) << endl;
    cout << "Nhap ban kinh hinh tron: ";
    cin >> r;
    cout << "Dien tich hinh tron = " << dienTichHinhTron(r) << endl;
    return 0;
}
