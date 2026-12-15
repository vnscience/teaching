// BTH2 - Bai 14: Tien dien bac thang
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int kwh;
    cin >> kwh;
    double tien = 0;
    int conLai = kwh;
    // Moi bac: so kWh toi da cua bac va don gia
    int bac1 = 50, bac2 = 50, bac3 = 100, bac4 = 100, bac5 = 100;

    int k;
    k = conLai < bac1 ? conLai : bac1; tien += k * 1984; conLai -= k;
    k = conLai < bac2 ? conLai : bac2; tien += k * 2050; conLai -= k;
    k = conLai < bac3 ? conLai : bac3; tien += k * 2380; conLai -= k;
    k = conLai < bac4 ? conLai : bac4; tien += k * 2998; conLai -= k;
    k = conLai < bac5 ? conLai : bac5; tien += k * 3350; conLai -= k;
    tien += conLai * 3460;  // Bac 6: phan con lai

    double vat = tien * 0.08;
    cout << fixed << setprecision(0);
    cout << "Tien dien: " << tien << endl;
    cout << "VAT (8%): " << vat << endl;
    cout << "Tong cong: " << tien + vat << endl;
    return 0;
}
