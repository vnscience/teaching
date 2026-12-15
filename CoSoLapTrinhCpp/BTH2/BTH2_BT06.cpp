// BTH2 - Bai 06: Giai va bien luan phuong trinh ax + b = 0
#include <iostream>
using namespace std;

int main()
{
    double a, b;
    cout << "Nhap a, b: ";
    cin >> a >> b;
    if (a == 0)
    {
        if (b == 0)
            cout << "Phuong trinh vo so nghiem" << endl;
        else
            cout << "Phuong trinh vo nghiem" << endl;
    }
    else
        cout << "Phuong trinh co nghiem x = " << -b / a << endl;
    return 0;
}
