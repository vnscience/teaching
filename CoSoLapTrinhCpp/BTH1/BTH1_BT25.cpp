// BTH1 - Bai 25: Lai kep
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    double P, r;
    int n;
    cout << "Nhap so tien gui P: ";
    cin >> P;
    cout << "Nhap lai suat r (%/nam): ";
    cin >> r;
    cout << "Nhap so nam n: ";
    cin >> n;
    double A = P * pow(1 + r / 100, n);
    cout << fixed << setprecision(0);
    cout << "So tien nhan duoc: " << A << endl;
    cout << "Tien lai: " << A - P << endl;
    return 0;
}
