// BTH1 - Bai 13: Thuong nguyen, phan du, thuong thuc
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int a, b;
    cout << "Nhap a: ";
    cin >> a;
    cout << "Nhap b (b != 0): ";
    cin >> b;                       // <-- Dat breakpoint (F9) tai dong nay
    cout << "a / b = " << a / b << endl;
    cout << "a % b = " << a % b << endl;
    cout << fixed << setprecision(2);
    cout << "a / b (so thuc) = " << static_cast<double>(a) / b << endl;
    return 0;
}
/*
    Huong dan debug tren Visual Studio:
    1. Click vao le trai dong "cin >> b;" (hoac nhan F9) de dat breakpoint.
    2. Nhan F5 (Start Debugging), nhap a; chuong trinh dung tai breakpoint.
    3. Mo Debug > Windows > Watch > Watch 1, them hai bien a va b.
    4. Nhan F10 (Step Over) tung dong, quan sat gia tri a, b thay doi trong Watch.
*/
