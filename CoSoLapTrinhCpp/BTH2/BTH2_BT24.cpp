// BTH2 - Bai 24: Bang cuu chuong 2 - 9 trinh bay 2 hang ngang
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    for (int hang = 0; hang < 2; hang++)
    {
        int batDau = 2 + hang * 4;          // hang 1: 2..5, hang 2: 6..9
        for (int bang = batDau; bang < batDau + 4; bang++)
            cout << left << setw(16) << ("  BANG " + to_string(bang));
        cout << endl;
        for (int i = 1; i <= 10; i++)
        {
            for (int bang = batDau; bang < batDau + 4; bang++)
                cout << right << setw(2) << bang << " x " << setw(2) << i
                     << " = " << setw(3) << bang * i << "   ";
            cout << endl;
        }
        cout << endl;
    }
    return 0;
}
