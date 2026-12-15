// BTH1 - Bai 12: Doi don vi
#include <iostream>
using namespace std;

int main()
{
    // a. km -> m, cm
    double km;
    cout << "Nhap so km: ";
    cin >> km;
    cout << km << " km = " << km * 1000 << " m = " << km * 100000 << " cm" << endl;

    // b. phut -> gio
    int phut;
    cout << "Nhap so phut: ";
    cin >> phut;
    cout << phut << " phut = " << phut / 60.0 << " gio" << endl;

    // c. Celsius -> Fahrenheit
    double C;
    cout << "Nhap nhiet do C: ";
    cin >> C;
    double F = C * 9 / 5 + 32;
    double Fsai = 9 / 5 * C + 32;
    cout << "F = C * 9 / 5 + 32 = " << F << endl;
    cout << "F = 9 / 5 * C + 32 = " << Fsai << "  (SAI)" << endl;
    /*
        Giai thich: 9 / 5 la phep chia hai so nguyen nen ket qua = 1 (bi bo phan
        thap phan), do do bieu thuc thanh 1 * C + 32. Cach dung: viet 9.0 / 5
        hoac C * 9 / 5 (C la double nen C * 9 la so thuc truoc khi chia 5).
    */
    return 0;
}
