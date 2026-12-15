// BTH5 - Bai 15: Sap xep cac so duong tang dan, giu nguyen vi tri so am
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n);
void xuatMang(const int a[], int n);
void sapXepDuong(int a[], int n);

int main()
{
    int a[MAX], n;
    nhapMang(a, n);
    sapXepDuong(a, n);
    xuatMang(a, n);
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

void xuatMang(const int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

// Interchange Sort chi tren cac vi tri chua so duong (so am dung yen)
void sapXepDuong(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        if (a[i] < 0) continue;
        for (int j = i + 1; j < n; j++)
            if (a[j] >= 0 && a[j] < a[i])
            {
                int t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
    }
}
