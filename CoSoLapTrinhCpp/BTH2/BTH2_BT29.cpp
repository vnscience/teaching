// BTH2 - Bai 29: Tram trau tram co
#include <iostream>
using namespace std;

int main()
{
    // dung*5 + nam*3 + gia/3 = 100 va dung + nam + gia = 100
    int dem = 0;
    for (int dung = 0; dung <= 20; dung++)
        for (int nam = 0; nam <= 33; nam++)
        {
            int gia = 100 - dung - nam;
            if (gia >= 0 && gia % 3 == 0 && dung * 5 + nam * 3 + gia / 3 == 100)
            {
                dem++;
                cout << "Phuong an " << dem << ": Trau dung = " << dung
                     << ", Trau nam = " << nam << ", Trau gia = " << gia << endl;
            }
        }
    return 0;
}
