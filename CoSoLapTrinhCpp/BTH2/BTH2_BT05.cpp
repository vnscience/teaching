// BTH2 - Bai 05: Xep loai hoc luc
#include <iostream>
using namespace std;

int main()
{
    double diem;
    cout << "Nhap diem trung binh: ";
    cin >> diem;
    if (diem < 0 || diem > 10)
        cout << "Diem khong hop le!" << endl;
    else if (diem >= 8.0)
        cout << "Gioi" << endl;
    else if (diem >= 6.5)
        cout << "Kha" << endl;
    else if (diem >= 5.0)
        cout << "Trung binh" << endl;
    else
        cout << "Yeu" << endl;
    return 0;
}
