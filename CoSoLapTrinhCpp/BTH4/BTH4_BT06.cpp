// BTH4 - Bai 06: So nguyen to va so chinh phuong trong mang
#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>
using namespace std;

const int MAX = 100;

void taoMang(int a[], int &n);
void nhapMang(int a[], int &n);
void taoMangNgauNhien(int a[], int n, int min, int max);
void xuatMang(const int a[], int n);
bool ktNguyenTo(int n);
bool ktChinhPhuong(int n);
int lietKeNguyenTo(const int a[], int n);
bool trungBinhChinhPhuong(const int a[], int n, double &tb);

int main()
{
    int a[MAX], n;
    taoMang(a, n);
    cout << "Mang: ";
    xuatMang(a, n);
    cout << "Cac so nguyen to: ";
    int dem = lietKeNguyenTo(a, n);
    cout << endl << "So luong so nguyen to: " << dem << endl;
    double tb;
    if (trungBinhChinhPhuong(a, n, tb))
        cout << "Trung binh cong cac so chinh phuong: " << tb << endl;
    else
        cout << "Mang khong co so chinh phuong" << endl;
    return 0;
}

void taoMang(int a[], int &n)
{
    int chon;
    cout << "1. Nhap tay  2. Ngau nhien. Chon: ";
    cin >> chon;
    if (chon == 2)
    {
        srand((unsigned)time(0));
        int min, max;
        do
        {
            cout << "Nhap n (0 < n <= " << MAX << "): ";
            cin >> n;
        } while (n <= 0 || n > MAX);
        cout << "Nhap doan [min, max]: ";
        cin >> min >> max;
        taoMangNgauNhien(a, n, min, max);
    }
    else
        nhapMang(a, n);
}

void nhapMang(int a[], int &n)
{
    do
    {
        cout << "Nhap n (0 < n <= " << MAX << "): ";
        cin >> n;
    } while (n <= 0 || n > MAX);
    cout << "Nhap " << n << " phan tu: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];
}

void taoMangNgauNhien(int a[], int n, int min, int max)
{
    for (int i = 0; i < n; i++)
        a[i] = min + rand() % (max - min + 1);
}

void xuatMang(const int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

// Ham ktNguyenTo tu Bai thuc hanh 3
bool ktNguyenTo(int n)
{
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

bool ktChinhPhuong(int n)
{
    if (n < 0) return false;
    int k = (int)sqrt((double)n);
    while (k * k > n) k--;
    while ((k + 1) * (k + 1) <= n) k++;
    return k * k == n;
}

int lietKeNguyenTo(const int a[], int n)
{
    int dem = 0;
    for (int i = 0; i < n; i++)
        if (ktNguyenTo(a[i]))
        {
            cout << a[i] << " ";
            dem++;
        }
    return dem;
}

bool trungBinhChinhPhuong(const int a[], int n, double &tb)
{
    long long tong = 0;
    int dem = 0;
    for (int i = 0; i < n; i++)
        if (ktChinhPhuong(a[i]))
        {
            tong += a[i];
            dem++;
        }
    if (dem == 0) return false;
    tb = (double)tong / dem;
    return true;
}
