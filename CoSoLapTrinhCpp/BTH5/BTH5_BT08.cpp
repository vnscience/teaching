// BTH5 - Bai 08: Them / xoa phan tu tai vi tri k (menu)
#include <iostream>
using namespace std;

const int MAX = 100;

void xuatMang(const int a[], int n);
bool themPhanTu(int a[], int &n, int x, int k);
bool xoaPhanTu(int a[], int &n, int k);

int main()
{
    int a[MAX], n = 0;
    int chon;
    do
    {
        cout << "\nMang hien tai (" << n << " phan tu): ";
        xuatMang(a, n);
        cout << "1. Them vao dau\n2. Them vao cuoi\n3. Them vao vi tri k\n"
             << "4. Xoa dau\n5. Xoa cuoi\n6. Xoa tai vi tri k\n0. Thoat\nChon: ";
        cin >> chon;
        int x, k;
        bool ok = true;
        switch (chon)
        {
        case 1: cout << "Nhap x: "; cin >> x; ok = themPhanTu(a, n, x, 0); break;
        case 2: cout << "Nhap x: "; cin >> x; ok = themPhanTu(a, n, x, n); break;
        case 3:
            cout << "Nhap x va k: "; cin >> x >> k;
            ok = themPhanTu(a, n, x, k);
            break;
        case 4: ok = xoaPhanTu(a, n, 0); break;
        case 5: ok = xoaPhanTu(a, n, n - 1); break;
        case 6:
            cout << "Nhap k: "; cin >> k;
            ok = xoaPhanTu(a, n, k);
            break;
        case 0: break;
        default: cout << "Lua chon khong hop le!" << endl;
        }
        if (!ok)
            cout << "Thao tac that bai (vi tri khong hop le hoac mang day/rong)!" << endl;
    } while (chon != 0);
    return 0;
}

void xuatMang(const int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

// Them x vao vi tri k (0 <= k <= n)
bool themPhanTu(int a[], int &n, int x, int k)
{
    if (n >= MAX || k < 0 || k > n) return false;
    for (int i = n; i > k; i--)
        a[i] = a[i - 1];
    a[k] = x;
    n++;
    return true;
}

// Xoa phan tu tai vi tri k (0 <= k < n)
bool xoaPhanTu(int a[], int &n, int k)
{
    if (k < 0 || k >= n) return false;
    for (int i = k; i < n - 1; i++)
        a[i] = a[i + 1];
    n--;
    return true;
}
