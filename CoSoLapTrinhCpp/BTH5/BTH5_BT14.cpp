// BTH5 - Bai 14: So chan tang dan o dau, so le giam dan o cuoi
#include <iostream>
using namespace std;

const int MAX = 100;

void nhapMang(int a[], int &n);
void xuatMang(const int a[], int n);
void hoanVi(int &a, int &b);
bool dungTruoc(int x, int y);
void sapXepChanLe(int a[], int n);

int main()
{
    int a[MAX], n;
    nhapMang(a, n);
    sapXepChanLe(a, n);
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

void hoanVi(int &a, int &b)
{
    int t = a;
    a = b;
    b = t;
}

// x co phai dung truoc y trong thu tu mong muon khong
bool dungTruoc(int x, int y)
{
    bool xChan = (x % 2 == 0), yChan = (y % 2 == 0);
    if (xChan != yChan) return xChan;      // so chan dung truoc so le
    if (xChan) return x < y;               // hai so chan: tang dan
    return x > y;                          // hai so le: giam dan
}

void sapXepChanLe(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (dungTruoc(a[j], a[i]))
                hoanVi(a[i], a[j]);
}
