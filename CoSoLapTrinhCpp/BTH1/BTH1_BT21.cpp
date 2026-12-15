// BTH1 - Bai 21: Chi so BMI
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    double canNang, chieuCao;
    cout << "Nhap can nang (kg): ";
    cin >> canNang;
    cout << "Nhap chieu cao (m): ";
    cin >> chieuCao;
    double bmi = canNang / pow(chieuCao, 2);
    cout << fixed << setprecision(1) << "BMI = " << bmi << endl;
    return 0;
}
