// BTH2 - Bai 16: Tro choi doan so (gioi han 7 luot, choi lai y/n)
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    srand((unsigned)time(0));
    const int MAX_LUOT = 7;
    char choiLai;
    do
    {
        int soBi = rand() % 100 + 1;
        int doan, luot = 0;
        bool dung = false;
        cout << "May da chon mot so trong [1, 100]. Ban co " << MAX_LUOT << " luot." << endl;
        while (luot < MAX_LUOT)
        {
            cout << "Luot " << luot + 1 << " - Nhap so du doan: ";
            cin >> doan;
            luot++;
            if (doan == soBi)
            {
                dung = true;
                break;
            }
            else if (doan < soBi)
                cout << "So can tim LON HON " << doan << endl;
            else
                cout << "So can tim NHO HON " << doan << endl;
        }
        if (dung)
            cout << "Chuc mung! Ban doan dung sau " << luot << " luot." << endl;
        else
            cout << "Ban da het luot! So can tim la " << soBi << endl;

        cout << "Ban co muon choi lai khong (y/n)? ";
        cin >> choiLai;
    } while (choiLai == 'y' || choiLai == 'Y');
    return 0;
}
