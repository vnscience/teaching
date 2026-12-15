// BTH1 - Bai 11: Chu vi, dien tich hinh tron
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    const double PI = 3.14159;
    double r;
    cout << "Nhap ban kinh r: ";
    cin >> r;
    cout << fixed << setprecision(2);
    cout << "Chu vi    = " << 2 * PI * r << endl;
    cout << "Dien tich = " << PI * r * r << endl;
    return 0;
}
