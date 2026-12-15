// BTH5 - Bai 04: Xu ly trung lap tren mang da sap xep
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n);
void sapXepTang(int a[], int n);
bool coPhanTuTrung(const int a[], int n);
int demPhanBiet(const int a[], int n);
void lietKeSoLan(const int a[], int n);

int main()
{
    int a[MAX], n;
    nhapMang(a, n);
    sapXepTang(a, n);
    cout << "a. Mang " << (coPhanTuTrung(a, n) ? "CO" : "KHONG co") << " phan tu trung" << endl;
    cout << "b. So gia tri phan biet: " << demPhanBiet(a, n) << endl;
    cout << "c. So lan xuat hien:" << endl;
    lietKeSoLan(a, n);
    return 0;
}

void nhapMang(int a[], int &n)
{
    do
    {
        cin >> n;
    } while (n <= 0 || n > MAX);
    for (int i = 0; i < n; i++)
        cin >> a[i];
}

void sapXepTang(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] > a[j])
            {
                int t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
}

bool coPhanTuTrung(const int a[], int n)
{
    for (int i = 1; i < n; i++)
        if (a[i] == a[i - 1])
            return true;
    return false;
}

int demPhanBiet(const int a[], int n)
{
    int dem = 1;
    for (int i = 1; i < n; i++)
        if (a[i] != a[i - 1])
            dem++;
    return dem;
}

void lietKeSoLan(const int a[], int n)
{
    int dem = 1;
    for (int i = 1; i <= n; i++)
    {
        if (i < n && a[i] == a[i - 1])
            dem++;
        else
        {
            cout << a[i - 1] << ": " << dem << " lan" << endl;
            dem = 1;
        }
    }
}
