// BTH3 - Bai 01: Ham in loi chao
#include <iostream>
#include <string>
using namespace std;

void inLoiChao()
{
    cout << "Chao mung ban den voi C++!" << endl;
}

void inLoiChaoTen(string ten)
{
    cout << "Xin chao " << ten << "!" << endl;
}

int main()
{
    string ten;
    cout << "Nhap ten: ";
    getline(cin, ten);
    inLoiChao();
    inLoiChaoTen(ten);
    return 0;
}
