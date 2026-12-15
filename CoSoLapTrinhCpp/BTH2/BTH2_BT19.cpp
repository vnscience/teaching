// BTH2 - Bai 19: Diem tong ket va diem chu
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double qt, gk, ck;
    cout << "Nhap diem QT, GK, CK: ";
    cin >> qt >> gk >> ck;
    if (qt < 0 || qt > 10 || gk < 0 || gk > 10 || ck < 0 || ck > 10)
    {
        cout << "Diem khong hop le!" << endl;
        return 0;
    }
    double tk = 0.2 * qt + 0.3 * gk + 0.5 * ck;
    char chu;
    if (tk >= 8.5) chu = 'A';
    else if (tk >= 7.0) chu = 'B';
    else if (tk >= 5.5) chu = 'C';
    else if (tk >= 4.0) chu = 'D';
    else chu = 'F';
    cout << fixed << setprecision(2);
    cout << "Diem tong ket: " << tk << endl;
    cout << "Diem chu: " << chu << endl;
    return 0;
}
