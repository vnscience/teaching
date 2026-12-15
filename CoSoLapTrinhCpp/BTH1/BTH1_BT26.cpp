// BTH1 - Bai 26: Bieu thuc logic (khong dung if)
#include <iostream>
using namespace std;

int main()
{
    int n, y;
    cout << "Nhap so nguyen n: ";
    cin >> n;
    cout << "Nhap nam y: ";
    cin >> y;
    bool laChan = (n % 2 == 0);
    bool chiaHet3va5 = (n % 3 == 0) && (n % 5 == 0);
    bool namNhuan = (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
    cout << boolalpha;
    cout << "n la so chan: " << laChan << endl;
    cout << "n chia het cho ca 3 va 5: " << chiaHet3va5 << endl;
    cout << "y la nam nhuan: " << namNhuan << endl;
    return 0;
}
