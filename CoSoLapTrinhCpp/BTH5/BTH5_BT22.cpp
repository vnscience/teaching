// BTH5 - Bai 22: Hang doi kham benh
#include <iostream>
using namespace std;

const int MAX = 100;

bool themCuoi(int a[], int &n, int x);
bool themDau(int a[], int &n, int x);
bool layDau(int a[], int &n, int &x);
void hienThi(const int a[], int n);

int main()
{
    int hang[MAX], n = 0;
    int soTT = 0;                 // so thu tu cap cho benh nhan moi
    int chon;
    do
    {
        cout << "\n====== HANG DOI KHAM BENH ======" << endl;
        cout << "1. Benh nhan moi den\n2. Nguoi cao tuoi (uu tien len dau)\n"
             << "3. Goi benh nhan ke tiep\n4. Hien thi hang doi\n0. Thoat\nChon: ";
        cin >> chon;
        int x;
        switch (chon)
        {
        case 1:
            if (themCuoi(hang, n, soTT + 1))
                cout << "Cap so thu tu: " << ++soTT << endl;
            else
                cout << "Hang doi da day!" << endl;
            break;
        case 2:
            if (themDau(hang, n, soTT + 1))
                cout << "Cap so thu tu (uu tien): " << ++soTT << endl;
            else
                cout << "Hang doi da day!" << endl;
            break;
        case 3:
            if (layDau(hang, n, x))
                cout << "Moi benh nhan so " << x << " vao kham." << endl;
            else
                cout << "Hang doi rong!" << endl;
            break;
        case 4:
            hienThi(hang, n);
            break;
        }
    } while (chon != 0);
    return 0;
}

bool themCuoi(int a[], int &n, int x)
{
    if (n >= MAX) return false;
    a[n++] = x;
    return true;
}

bool themDau(int a[], int &n, int x)
{
    if (n >= MAX) return false;
    for (int i = n; i > 0; i--)
        a[i] = a[i - 1];
    a[0] = x;
    n++;
    return true;
}

// Lay phan tu dau va doi cac phan tu con lai len
bool layDau(int a[], int &n, int &x)
{
    if (n == 0) return false;
    x = a[0];
    for (int i = 0; i < n - 1; i++)
        a[i] = a[i + 1];
    n--;
    return true;
}

void hienThi(const int a[], int n)
{
    if (n == 0)
    {
        cout << "Hang doi rong." << endl;
        return;
    }
    cout << "Hang doi (dau -> cuoi): ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}
