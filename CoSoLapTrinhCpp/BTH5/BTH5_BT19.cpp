// BTH5 - Bai 19: Trung vi va phan tu nho thu k
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n);
void saoChep(const int a[], int b[], int n);
void sapXepTang(int a[], int n);
double trungVi(const int a[], int n);
bool phanTuNhoThuK(const int a[], int n, int k, int &kq);

int main()
{
    int a[MAX], n, k, kq;
    cout << "Nhap n va cac phan tu: ";
    nhapMang(a, n);
    cout << "Trung vi: " << trungVi(a, n) << endl;
    cout << "Nhap k: ";
    cin >> k;
    if (phanTuNhoThuK(a, n, k, kq))
        cout << "Phan tu nho thu " << k << ": " << kq << endl;
    else
        cout << "k khong hop le!" << endl;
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

void saoChep(const int a[], int b[], int n)
{
    for (int i = 0; i < n; i++)
        b[i] = a[i];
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

// Sap xep tren ban sao de khong lam thay doi mang goc
double trungVi(const int a[], int n)
{
    int b[MAX];
    saoChep(a, b, n);
    sapXepTang(b, n);
    if (n % 2 == 1)
        return b[n / 2];
    return (b[n / 2 - 1] + b[n / 2]) / 2.0;
}

bool phanTuNhoThuK(const int a[], int n, int k, int &kq)
{
    if (k < 1 || k > n) return false;
    int b[MAX];
    saoChep(a, b, n);
    sapXepTang(b, n);
    kq = b[k - 1];
    return true;
}
