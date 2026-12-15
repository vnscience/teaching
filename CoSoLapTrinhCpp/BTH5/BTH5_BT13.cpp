// BTH5 - Bai 13: Dat ve xe khach 40 ghe
#include <iostream>
#include <iomanip>
using namespace std;

const int SO_GHE = 40;

void hienThiSoDo(const int ghe[], int n);
bool datGhe(int ghe[], int n, int so);
bool huyGhe(int ghe[], int n, int so);
int demGheTrong(const int ghe[], int n);
int timKGheLienNhau(const int ghe[], int n, int k);

int main()
{
    int ghe[SO_GHE] = { 0 };
    int chon;
    do
    {
        cout << "\n====== DAT VE XE KHACH ======" << endl;
        cout << "1. Hien thi so do ghe\n2. Dat ghe\n3. Huy ghe\n4. Dem so ghe trong\n"
             << "5. Dat k ghe lien nhau cho nhom\n0. Thoat\nChon: ";
        cin >> chon;
        int so, k;
        switch (chon)
        {
        case 1:
            hienThiSoDo(ghe, SO_GHE);
            break;
        case 2:
            cout << "Nhap so ghe (1 - " << SO_GHE << "): ";
            cin >> so;
            cout << (datGhe(ghe, SO_GHE, so) ? "Dat ghe thanh cong." : "Ghe khong hop le hoac da duoc dat!") << endl;
            break;
        case 3:
            cout << "Nhap so ghe can huy: ";
            cin >> so;
            cout << (huyGhe(ghe, SO_GHE, so) ? "Huy ghe thanh cong." : "Ghe khong hop le hoac chua duoc dat!") << endl;
            break;
        case 4:
            cout << "So ghe trong: " << demGheTrong(ghe, SO_GHE) << endl;
            break;
        case 5:
        {
            cout << "Nhap so nguoi k: ";
            cin >> k;
            int vt = timKGheLienNhau(ghe, SO_GHE, k);
            if (vt == -1)
                cout << "Khong co " << k << " ghe trong lien nhau!" << endl;
            else
            {
                cout << "Da dat cac ghe:";
                for (int i = vt; i < vt + k; i++)
                {
                    ghe[i] = 1;
                    cout << " " << i + 1;
                }
                cout << endl;
            }
            break;
        }
        }
    } while (chon != 0);
    return 0;
}

// Ghe danh so tu 1; [ ] trong, [X] da dat
void hienThiSoDo(const int ghe[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << setw(3) << i + 1 << (ghe[i] ? "[X] " : "[ ] ");
        if ((i + 1) % 10 == 0) cout << endl;
    }
}

bool datGhe(int ghe[], int n, int so)
{
    if (so < 1 || so > n || ghe[so - 1] == 1) return false;
    ghe[so - 1] = 1;
    return true;
}

bool huyGhe(int ghe[], int n, int so)
{
    if (so < 1 || so > n || ghe[so - 1] == 0) return false;
    ghe[so - 1] = 0;
    return true;
}

int demGheTrong(const int ghe[], int n)
{
    int dem = 0;
    for (int i = 0; i < n; i++)
        if (ghe[i] == 0) dem++;
    return dem;
}

// Tra ve chi so bat dau cua k ghe trong lien nhau dau tien, -1 neu khong co
int timKGheLienNhau(const int ghe[], int n, int k)
{
    if (k <= 0) return -1;
    int dem = 0;
    for (int i = 0; i < n; i++)
    {
        if (ghe[i] == 0)
        {
            dem++;
            if (dem == k) return i - k + 1;
        }
        else
            dem = 0;
    }
    return -1;
}
