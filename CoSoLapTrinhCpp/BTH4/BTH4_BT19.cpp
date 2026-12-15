// BTH4 - Bai 19: Doan con tang lien tiep dai nhat
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n);
void timDoanTangDaiNhat(const int a[], int n, int &batDau, int &doDai);

int main()
{
    int a[MAX], n, batDau, doDai;
    nhapMang(a, n);
    timDoanTangDaiNhat(a, n, batDau, doDai);
    cout << "Vi tri " << batDau << ", do dai " << doDai << ":";
    for (int i = batDau; i < batDau + doDai; i++)
        cout << " " << a[i];
    cout << endl;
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

void timDoanTangDaiNhat(const int a[], int n, int &batDau, int &doDai)
{
    batDau = 0;
    doDai = 1;
    int dau = 0;                       // vi tri bat dau doan tang hien tai
    for (int i = 1; i < n; i++)
    {
        if (a[i] <= a[i - 1])
            dau = i;                   // doan tang bi ngat, bat dau doan moi
        if (i - dau + 1 > doDai)
        {
            doDai = i - dau + 1;
            batDau = dau;
        }
    }
}
