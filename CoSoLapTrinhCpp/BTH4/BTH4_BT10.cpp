// BTH4 - Bai 10: Gia tri lon thu nhi (mot lan duyet)
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n);
bool timLonThuNhi(const int a[], int n, int &kq);

int main()
{
    int a[MAX], n, kq;
    nhapMang(a, n);
    if (timLonThuNhi(a, n, kq))
        cout << kq << endl;
    else
        cout << "Khong co gia tri lon thu nhi" << endl;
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

bool timLonThuNhi(const int a[], int n, int &kq)
{
    int max1 = a[0];
    bool coMax2 = false;
    int max2 = 0;
    for (int i = 1; i < n; i++)
    {
        if (a[i] > max1)
        {
            max2 = max1;          // max cu tro thanh lon thu nhi
            coMax2 = true;
            max1 = a[i];
        }
        else if (a[i] < max1 && (!coMax2 || a[i] > max2))
        {
            max2 = a[i];
            coMax2 = true;
        }
    }
    kq = max2;
    return coMax2;
}
