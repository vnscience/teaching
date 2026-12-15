// BTH5 - Bai 12: Quan ly kho (mang song song maSP[] va soLuong[])
#include <iostream>
#include <iomanip>
using namespace std;

const int MAX = 100;

int timMa(const int maSP[], int n, int ma);
bool themSanPham(int maSP[], int soLuong[], int &n, int ma, int sl);
bool xoaSanPham(int maSP[], int soLuong[], int &n, int ma);
bool capNhatSoLuong(const int maSP[], int soLuong[], int n, int ma, int sl);
void sapXepGiamTheoSoLuong(int maSP[], int soLuong[], int n);
void xuatDanhSach(const int maSP[], const int soLuong[], int n);
void lietKeSapHet(const int maSP[], const int soLuong[], int n);
void hoanVi(int &a, int &b);

int main()
{
    int maSP[MAX], soLuong[MAX], n = 0;
    int chon;
    do
    {
        cout << "\n====== QUAN LY KHO ======" << endl;
        cout << "1. Them san pham\n2. Xoa san pham theo ma\n3. Cap nhat so luong\n"
             << "4. Sap xep giam dan theo so luong\n5. San pham sap het hang (< 10)\n"
             << "6. Xem danh sach\n0. Thoat\nChon: ";
        cin >> chon;
        int ma, sl;
        switch (chon)
        {
        case 1:
            cout << "Nhap ma va so luong: ";
            cin >> ma >> sl;
            if (themSanPham(maSP, soLuong, n, ma, sl))
                cout << "Da them." << endl;
            else
                cout << "Ma da ton tai hoac kho day!" << endl;
            break;
        case 2:
            cout << "Nhap ma can xoa: ";
            cin >> ma;
            cout << (xoaSanPham(maSP, soLuong, n, ma) ? "Da xoa." : "Khong tim thay ma!") << endl;
            break;
        case 3:
            cout << "Nhap ma va so luong moi: ";
            cin >> ma >> sl;
            cout << (capNhatSoLuong(maSP, soLuong, n, ma, sl) ? "Da cap nhat." : "Khong tim thay ma!") << endl;
            break;
        case 4:
            sapXepGiamTheoSoLuong(maSP, soLuong, n);
            xuatDanhSach(maSP, soLuong, n);
            break;
        case 5:
            lietKeSapHet(maSP, soLuong, n);
            break;
        case 6:
            xuatDanhSach(maSP, soLuong, n);
            break;
        }
    } while (chon != 0);
    return 0;
}

int timMa(const int maSP[], int n, int ma)
{
    for (int i = 0; i < n; i++)
        if (maSP[i] == ma)
            return i;
    return -1;
}

bool themSanPham(int maSP[], int soLuong[], int &n, int ma, int sl)
{
    if (n >= MAX || timMa(maSP, n, ma) != -1) return false;
    maSP[n] = ma;
    soLuong[n] = sl;
    n++;
    return true;
}

bool xoaSanPham(int maSP[], int soLuong[], int &n, int ma)
{
    int k = timMa(maSP, n, ma);
    if (k == -1) return false;
    for (int i = k; i < n - 1; i++)
    {
        maSP[i] = maSP[i + 1];
        soLuong[i] = soLuong[i + 1];
    }
    n--;
    return true;
}

bool capNhatSoLuong(const int maSP[], int soLuong[], int n, int ma, int sl)
{
    int k = timMa(maSP, n, ma);
    if (k == -1) return false;
    soLuong[k] = sl;
    return true;
}

void hoanVi(int &a, int &b)
{
    int t = a;
    a = b;
    b = t;
}

void sapXepGiamTheoSoLuong(int maSP[], int soLuong[], int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (soLuong[i] < soLuong[j])
            {
                hoanVi(soLuong[i], soLuong[j]);   // hoan vi dong thoi hai mang
                hoanVi(maSP[i], maSP[j]);
            }
}

void xuatDanhSach(const int maSP[], const int soLuong[], int n)
{
    cout << setw(10) << "Ma SP" << setw(10) << "So luong" << endl;
    for (int i = 0; i < n; i++)
        cout << setw(10) << maSP[i] << setw(10) << soLuong[i] << endl;
}

void lietKeSapHet(const int maSP[], const int soLuong[], int n)
{
    int dem = 0;
    for (int i = 0; i < n; i++)
        if (soLuong[i] < 10)
        {
            cout << "Ma " << maSP[i] << ": con " << soLuong[i] << endl;
            dem++;
        }
    if (dem == 0)
        cout << "Khong co san pham sap het hang." << endl;
}
