/*
    Ho ten   : Nguyen Van An
    MSSV     : 2451010001
    Ngay lam : 02/10/2026
    Mo ta    : Chuong trinh in ra loi chao "Hello, World!" va
               loi chao mung den voi mon Co so lap trinh.
*/
#include <iostream>     // Thu vien nhap/xuat (cin, cout, endl)
using namespace std;    // Dung khong gian ten std, khong can viet std::

int main()              // Ham chinh, chuong trinh bat dau chay tu day
{
    cout << "Hello, World!" << endl;                        // In dong 1, xuong dong bang endl
    cout << "Chao mung ban den voi mon Co so lap trinh!\n"; // In dong 2, xuong dong bang \n
    return 0;           // Ket thuc chuong trinh, tra ve 0 (thanh cong)
}

// Tra loi: Chu thich KHONG duoc in ra man hinh.
// Trinh bien dich bo qua toan bo chu thich (ca chu thich khoi va chu thich mot dong),
// chu thich chi giup nguoi doc hieu ma nguon.
