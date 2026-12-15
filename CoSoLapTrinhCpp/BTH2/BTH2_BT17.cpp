// BTH2 - Bai 17: Mo phong ATM
#include <iostream>
using namespace std;

int main()
{
    long long soDu = 5000000;
    int chon;
    do
    {
        cout << "\n====== ATM ======" << endl;
        cout << "1. Xem so du" << endl;
        cout << "2. Nap tien" << endl;
        cout << "3. Rut tien" << endl;
        cout << "0. Thoat" << endl;
        cout << "Chon: ";
        cin >> chon;
        switch (chon)
        {
        case 1:
            cout << "So du hien tai: " << soDu << " d" << endl;
            break;
        case 2:
        {
            long long tien;
            cout << "Nhap so tien nap: ";
            cin >> tien;
            if (tien <= 0)
                cout << "So tien khong hop le!" << endl;
            else
            {
                soDu += tien;
                cout << "Nap thanh cong. So du: " << soDu << " d" << endl;
            }
            break;
        }
        case 3:
        {
            long long tien;
            cout << "Nhap so tien rut: ";
            cin >> tien;
            if (tien <= 0 || tien % 50000 != 0)
                cout << "So tien phai la boi so duong cua 50.000 d!" << endl;
            else if (tien > soDu)
                cout << "So du khong du!" << endl;
            else
            {
                soDu -= tien;
                cout << "Rut thanh cong. So du: " << soDu << " d" << endl;
            }
            break;
        }
        case 0:
            cout << "Cam on ban da su dung dich vu!" << endl;
            break;
        default:
            cout << "Lua chon khong hop le!" << endl;
        }
    } while (chon != 0);
    return 0;
}
