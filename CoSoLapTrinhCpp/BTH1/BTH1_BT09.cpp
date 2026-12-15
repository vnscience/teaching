// BTH1 - Bai 09: Nhap ten va in loi chao
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string ten;

    // a. Dung cin
    cout << "a) Nhap ten: ";
    cin >> ten;
    cout << "Xin chao " << ten << "!" << endl;
    // Nhan xet: neu nhap "Nguyen Van An" thi chi in "Xin chao Nguyen!".
    // cin >> chi doc den khoang trang dau tien, phan " Van An" van con
    // nam trong bo dem nhap.

    cin.ignore(1000, '\n');   // Bo phan con lai tren dong (ke ca '\n') truoc khi dung getline

    // b. Dung getline de doc ca dong (co khoang trang)
    string hoTen;
    cout << "b) Nhap ho ten: ";
    getline(cin, hoTen);
    cout << "Xin chao " << hoTen << "!" << endl;
    return 0;
}
