// BTH1 - Bai 14: Du doan ket qua
#include <iostream>
using namespace std;

int main()
{
    int a = 7, b = 2;
    cout << a / b << " " << a % b << endl;   // 3 1 : chia nguyen 7/2 = 3, du 1
    cout << (double)a / b << endl;           // 3.5 : a ep sang double nen chia thuc
    int m = 3;
    int p = m++ * 2;   // m++ (hau to): dung m = 3 truoc roi moi tang -> p = 6, m = 4
    int q = --m + 5;   // --m (tien to): giam m truoc -> m = 3, q = 3 + 5 = 8
    cout << p << " " << q << " " << m << endl; // 6 8 3
    return 0;
}
/*
    Ket qua:
    3 1
    3.5
    6 8 3
*/
