// BTH2 - Bai 02: Du tuoi thi bang lai xe may
#include <iostream>
using namespace std;

int main()
{
    int tuoi;
    cout << "Nhap tuoi: ";
    cin >> tuoi;
    if (tuoi >= 18)
        cout << "Ban da du tuoi thi bang lai xe may" << endl;
    else
        cout << "Ban con " << 18 - tuoi << " nam nua moi du tuoi" << endl;
    return 0;
}
