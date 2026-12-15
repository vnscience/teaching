// BTH3 - Bai 21: Thue thu nhap ca nhan (don vi: trieu dong)
#include <iostream>
#include <iomanip>
using namespace std;

double thuNhapTinhThue(double thuNhap, int soNPT);
double tinhThueTNCN(double tnTT);

int main()
{
    double thuNhap;
    int soNPT;
    cin >> thuNhap >> soNPT;
    double tnTT = thuNhapTinhThue(thuNhap, soNPT);
    cout << "Thu nhap tinh thue: " << tnTT << " trieu" << endl;
    cout << "Thue TNCN: " << tinhThueTNCN(tnTT) << " trieu" << endl;
    return 0;
}

double thuNhapTinhThue(double thuNhap, int soNPT)
{
    double tn = thuNhap - 15.5 - 6.2 * soNPT;
    return tn > 0 ? tn : 0;
}

double tinhThueTNCN(double tnTT)
{
    const double moc[] = { 10, 30, 60, 100 };          // moc tren cua bac 1..4
    const double thueSuat[] = { 0.05, 0.10, 0.20, 0.30, 0.35 };
    double thue = 0, duoi = 0;
    for (int i = 0; i < 4; i++)
    {
        if (tnTT <= duoi) return thue;
        double tren = tnTT < moc[i] ? tnTT : moc[i];
        thue += (tren - duoi) * thueSuat[i];
        duoi = moc[i];
    }
    if (tnTT > 100)
        thue += (tnTT - 100) * thueSuat[4];
    return thue;
}
