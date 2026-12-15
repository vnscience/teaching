// BTH1 - Bai 27: Chia hoa don nhom
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    double tienMon;
    int soNguoi;
    cin >> tienMon >> soNguoi;
    double vat = tienMon * 0.08;
    double phiPhucVu = tienMon * 0.05;
    double tong = tienMon + vat + phiPhucVu;
    double moiNguoi = ceil(tong / soNguoi / 1000) * 1000;   // lam tron len hang nghin
    cout << fixed << setprecision(0);
    cout << "VAT: " << vat << endl;
    cout << "Phi phuc vu: " << phiPhucVu << endl;
    cout << "Tong thanh toan: " << tong << endl;
    cout << "Moi nguoi tra: " << moiNguoi << endl;
    return 0;
}
