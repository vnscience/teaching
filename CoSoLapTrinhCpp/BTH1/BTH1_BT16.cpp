// BTH1 - Bai 16: Doi tong so giay ra gio, phut, giay
#include <iostream>
using namespace std;

int main()
{
    int tongGiay;
    cin >> tongGiay;
    int gio = tongGiay / 3600;
    int phut = tongGiay % 3600 / 60;
    int giay = tongGiay % 60;
    cout << gio << " gio " << phut << " phut " << giay << " giay" << endl;
    return 0;
}
