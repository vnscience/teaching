// BTH1 - Bai 15: Hoan doi gia tri hai so nguyen
#include <iostream>
using namespace std;

int main()
{
    int a, b;
    cout << "Nhap a, b: ";
    cin >> a >> b;

    // a. Dung bien tam
    int tam = a;
    a = b;
    b = tam;
    cout << "a. Dung bien tam : a = " << a << ", b = " << b << endl;

    // b. Khong dung bien tam - dung phep cong, tru (doi lai lan nua)
    a = a + b;
    b = a - b;
    a = a - b;
    cout << "b. Dung cong/tru : a = " << a << ", b = " << b << endl;

    // b. Khong dung bien tam - dung phep XOR (doi lai lan nua)
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    cout << "b. Dung XOR      : a = " << a << ", b = " << b << endl;
    return 0;
}
