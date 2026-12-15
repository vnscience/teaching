// BTH2 - Bai 20: Cuoc taxi
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double km;
    cout << "Nhap so km: ";
    cin >> km;
    double tien;
    if (km <= 0)
        tien = 0;
    else if (km <= 1)
        tien = 12000;                                   // gia mo cua cho km dau tien
    else if (km <= 30)
        tien = 12000 + (km - 1) * 14500;
    else
        tien = 12000 + 29 * 14500 + (km - 30) * 11600;
    cout << fixed << setprecision(0) << "So tien phai tra: " << tien << " d" << endl;
    return 0;
}
