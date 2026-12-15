// BTH4 - Bai 18: Kiem tra b co la doan con lien tiep cua a
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n, char ten);
bool khopTaiViTri(const int a[], int n, const int b[], int m, int i);
int timDoanCon(const int a[], int n, const int b[], int m);

int main()
{
    int a[MAX], b[MAX], n, m;
    nhapMang(a, n, 'a');
    nhapMang(b, m, 'b');
    int dem = timDoanCon(a, n, b, m);
    if (dem == 0)
        cout << "b khong phai doan con lien tiep cua a" << endl;
    else
        cout << endl << "b xuat hien " << dem << " lan trong a" << endl;
    return 0;
}

void nhapMang(int a[], int &n, char ten)
{
    do
    {
        cout << "Nhap so phan tu mang " << ten << " (0 < n <= " << MAX << "): ";
        cin >> n;
    } while (n <= 0 || n > MAX);
    cout << "Nhap " << n << " phan tu: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];
}

bool khopTaiViTri(const int a[], int n, const int b[], int m, int i)
{
    for (int j = 0; j < m; j++)
        if (a[i + j] != b[j])
            return false;
    return true;
}

// Xuat cac vi tri bat dau va tra ve so lan xuat hien
int timDoanCon(const int a[], int n, const int b[], int m)
{
    int dem = 0;
    for (int i = 0; i + m <= n; i++)
        if (khopTaiViTri(a, n, b, m, i))
        {
            if (dem == 0) cout << "b la doan con cua a, cac vi tri bat dau: ";
            cout << i << " ";
            dem++;
        }
    return dem;
}
