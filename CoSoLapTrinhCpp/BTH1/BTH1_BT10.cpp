// BTH1 - Bai 10: Chu vi, dien tich hinh chu nhat
#include <iostream>
using namespace std;

int main()
{
    double dai, rong;
    cout << "Nhap chieu dai, chieu rong: ";
    cin >> dai >> rong;
    cout << "Chu vi    = " << (dai + rong) * 2 << endl;
    cout << "Dien tich = " << dai * rong << endl;
    return 0;
}
