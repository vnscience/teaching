// BTH2 - Bai 25: Ngay ke tiep
#include <iostream>
using namespace std;

int main()
{
    int d, m, y;
    cin >> d >> m >> y;

    int soNgay;
    switch (m)
    {
    case 1: case 3: case 5: case 7: case 8: case 10: case 12:
        soNgay = 31; break;
    case 4: case 6: case 9: case 11:
        soNgay = 30; break;
    case 2:
        if ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0)
            soNgay = 29;
        else
            soNgay = 28;
        break;
    default:
        soNgay = 0;  // thang khong hop le
    }

    if (y < 1 || soNgay == 0 || d < 1 || d > soNgay)
    {
        cout << "Ngay khong hop le!" << endl;
        return 0;
    }

    d++;
    if (d > soNgay)
    {
        d = 1;
        m++;
        if (m > 12)
        {
            m = 1;
            y++;
        }
    }
    cout << d << "/" << m << "/" << y << endl;
    return 0;
}
