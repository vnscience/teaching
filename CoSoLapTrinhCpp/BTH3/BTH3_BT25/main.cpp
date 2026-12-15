// BTH3 - Bai 25: main.cpp - chuong trinh chinh
// Bien dich: them ca SoHoc.cpp va main.cpp vao project (Visual Studio),
// hoac dong lenh: g++ main.cpp SoHoc.cpp -o BT25
#include <iostream>
#include "SoHoc.h"
using namespace std;

int main()
{
    int n;
    cout << "Nhap n: ";
    cin >> n;
    cout << n << (ktNguyenTo(n) ? " la" : " khong la") << " so nguyen to" << endl;
    cout << "Tong chu so: " << tongChuSo(n) << endl;
    cout << "So dao nguoc: " << daoNguoc(n) << endl;
    cout << n << (ktDoiXung(n) ? " la" : " khong la") << " so doi xung" << endl;
    return 0;
}
