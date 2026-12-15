// BTH1 - Bai 23: Do dai doan AB va trung diem
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double xA, yA, xB, yB;
    cout << "Nhap toa do A (xA yA): ";
    cin >> xA >> yA;
    cout << "Nhap toa do B (xB yB): ";
    cin >> xB >> yB;
    double AB = sqrt(pow(xB - xA, 2) + pow(yB - yA, 2));
    cout << "Do dai AB = " << AB << endl;
    cout << "Trung diem I(" << (xA + xB) / 2 << ", " << (yA + yB) / 2 << ")" << endl;
    return 0;
}
