// BTH1 - Bai 22: Doi so ngay ra nam, tuan, ngay
#include <iostream>
using namespace std;

int main()
{
    int soNgay;
    cin >> soNgay;
    int nam = soNgay / 365;
    int conLai = soNgay % 365;
    int tuan = conLai / 7;
    int ngay = conLai % 7;
    cout << nam << " nam, " << tuan << " tuan, " << ngay << " ngay" << endl;
    return 0;
}
