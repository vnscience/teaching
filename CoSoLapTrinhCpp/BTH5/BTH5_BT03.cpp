// BTH5 - Bai 03: Sap xep diem thi giam dan
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapDiem(double a[], int &n);
void xuatDiem(const double a[], int n);
void sapXepGiam(double a[], int n);

int main()
{
    double a[MAX];
    int n;
    nhapDiem(a, n);
    sapXepGiam(a, n);
    cout << "Diem giam dan: ";
    xuatDiem(a, n);

    int k = n < 3 ? n : 3;
    cout << "3 diem cao nhat: ";
    for (int i = 0; i < k; i++)
        cout << a[i] << " ";
    cout << endl << "3 diem thap nhat: ";
    for (int i = n - 1; i >= n - k; i--)
        cout << a[i] << " ";
    cout << endl;
    if (n % 2 == 1)
        cout << "Diem dung giua danh sach: " << a[n / 2] << endl;
    else
        cout << "Hai diem dung giua danh sach: " << a[n / 2 - 1] << " va " << a[n / 2] << endl;
    return 0;
}

void nhapDiem(double a[], int &n)
{
    do
    {
        cout << "Nhap so sinh vien (0 < n <= " << MAX << "): ";
        cin >> n;
    } while (n <= 0 || n > MAX);
    cout << "Nhap " << n << " diem: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];
}

void xuatDiem(const double a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

void sapXepGiam(double a[], int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] < a[j])
            {
                double t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
}
