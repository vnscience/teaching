// BTH1 - Bai 28: Kich thuoc kieu du lieu va hien tuong tran so
#include <iostream>
using namespace std;

int main()
{
    cout << "sizeof(char)      = " << sizeof(char) << " byte" << endl;
    cout << "sizeof(bool)      = " << sizeof(bool) << " byte" << endl;
    cout << "sizeof(short)     = " << sizeof(short) << " byte" << endl;
    cout << "sizeof(int)       = " << sizeof(int) << " byte" << endl;
    cout << "sizeof(long long) = " << sizeof(long long) << " byte" << endl;
    cout << "sizeof(float)     = " << sizeof(float) << " byte" << endl;
    cout << "sizeof(double)    = " << sizeof(double) << " byte" << endl;

    int x = 2147483647;
    cout << "int:       x = " << x << ", x + 1 = " << x + 1 << endl;   // Tran so

    long long z = 2147483647;
    cout << "long long: x = " << z << ", x + 1 = " << z + 1 << endl;
    return 0;
}
/*
    Nhan xet:
    - int chiem 4 byte, mien gia tri [-2147483648, 2147483647]. Khi cong 1 vao
      gia tri lon nhat, ket qua bi "tran so" (overflow) va quay vong ve gia tri
      am nho nhat -2147483648 (theo chuan C++ day la hanh vi khong xac dinh).
    - long long chiem 8 byte, mien gia tri rong hon nhieu (khoang +-9.2 * 10^18)
      nen x + 1 = 2147483648 dung.
    => Can chon kieu du lieu du lon cho bai toan de tranh tran so.
*/
