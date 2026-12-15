// BTH2 - Bai 04: In thu trong tuan bang switch
#include <iostream>
using namespace std;

int main()
{
    int x;
    cout << "Nhap so tu 1 den 7: ";
    cin >> x;
    switch (x)
    {
    case 1: cout << "Thu Hai" << endl; break;
    case 2: cout << "Thu Ba" << endl; break;
    case 3: cout << "Thu Tu" << endl; break;
    case 4: cout << "Thu Nam" << endl; break;
    case 5: cout << "Thu Sau" << endl; break;
    case 6: cout << "Thu Bay" << endl; break;
    case 7: cout << "Chu Nhat" << endl; break;
    default: cout << "Khong hop le" << endl;
    }
    return 0;
}
