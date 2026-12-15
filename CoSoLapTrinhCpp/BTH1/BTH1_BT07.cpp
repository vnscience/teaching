// BTH1 - Bai 07: Khai bao bien
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string hoTen = "Nguyen Van An";
    int tuoi = 18;
    double chieuCao = 1.68;
    char gioiTinh = 'M';
    bool laSinhVien = true;

    cout << "Ho ten     : " << hoTen << endl;
    cout << "Tuoi       : " << tuoi << endl;
    cout << "Chieu cao  : " << chieuCao << endl;
    cout << "Gioi tinh  : " << gioiTinh << endl;
    cout << "Sinh vien  : " << laSinhVien << endl;   // bool in ra 1 (true) / 0 (false)

    // Gan gia tri moi
    tuoi = 19;
    chieuCao = 1.70;
    cout << "--- Sau khi gan gia tri moi ---" << endl;
    cout << "Tuoi       : " << tuoi << endl;
    cout << "Chieu cao  : " << chieuCao << endl;
    return 0;
}
