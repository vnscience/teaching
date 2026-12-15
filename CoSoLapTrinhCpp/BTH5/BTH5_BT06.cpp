// BTH5 - Bai 06: Tim kiem nhi phan va so sanh voi tim kiem tuan tu
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int MAX = 1000;

void taoMangTang(int a[], int n);
int timNhiPhan(const int a[], int n, int x);
int timNhiPhanDem(const int a[], int n, int x, int &soSanh);
int timTuanTuDem(const int a[], int n, int x, int &soSanh);

int main()
{
    srand((unsigned)time(0));
    int a[MAX];
    int n = MAX;
    taoMangTang(a, n);
    cout << "Da tao mang tang dan 1000 phan tu: a[0] = " << a[0]
         << ", a[999] = " << a[n - 1] << endl;

    int x;
    cout << "Nhap x can tim: ";
    cin >> x;
    cout << "timNhiPhan: vi tri = " << timNhiPhan(a, n, x) << endl;

    // So sanh so lan so sanh tren cung cac gia tri x
    int cacX[] = { x, a[0], a[n / 2], a[n - 1], a[n - 1] + 1 };
    cout << "\n" << "x\t\tVi tri\tTuan tu\tNhi phan" << endl;
    long long tongTT = 0, tongNP = 0;
    for (int k = 0; k < 5; k++)
    {
        int ssTT, ssNP;
        int vt = timTuanTuDem(a, n, cacX[k], ssTT);
        timNhiPhanDem(a, n, cacX[k], ssNP);
        cout << cacX[k] << "\t\t" << vt << "\t" << ssTT << "\t" << ssNP << endl;
    }
    // Trung binh khi tim tat ca phan tu cua mang
    for (int i = 0; i < n; i++)
    {
        int ssTT, ssNP;
        timTuanTuDem(a, n, a[i], ssTT);
        timNhiPhanDem(a, n, a[i], ssNP);
        tongTT += ssTT;
        tongNP += ssNP;
    }
    cout << "\nTrung binh so lan so sanh khi tim lan luot 1000 phan tu:" << endl;
    cout << "  Tuan tu : " << (double)tongTT / n << endl;
    cout << "  Nhi phan: " << (double)tongNP / n << endl;
    cout << "Nhan xet: tim tuan tu can O(n) phep so sanh (trung binh ~ n/2 = 500)," << endl
         << "tim nhi phan chi can O(log2 n): toi da ~10 vong lap (moi vong 2 phep so sanh," << endl
         << "tong <= ~20) voi n = 1000," << endl
         << "nhung tim nhi phan doi hoi mang phai duoc sap xep truoc." << endl;
    return 0;
}

// Tao mang tang dan nghiem ngat (cac phan tu phan biet)
void taoMangTang(int a[], int n)
{
    a[0] = rand() % 10;
    for (int i = 1; i < n; i++)
        a[i] = a[i - 1] + 1 + rand() % 5;
}

int timNhiPhan(const int a[], int n, int x)
{
    int trai = 0, phai = n - 1;
    while (trai <= phai)
    {
        int giua = (trai + phai) / 2;
        if (a[giua] == x)
            return giua;
        if (a[giua] < x)
            trai = giua + 1;
        else
            phai = giua - 1;
    }
    return -1;
}

int timNhiPhanDem(const int a[], int n, int x, int &soSanh)
{
    soSanh = 0;
    int trai = 0, phai = n - 1;
    while (trai <= phai)
    {
        int giua = (trai + phai) / 2;
        soSanh++;
        if (a[giua] == x)
            return giua;
        soSanh++;
        if (a[giua] < x)
            trai = giua + 1;
        else
            phai = giua - 1;
    }
    return -1;
}

int timTuanTuDem(const int a[], int n, int x, int &soSanh)
{
    soSanh = 0;
    for (int i = 0; i < n; i++)
    {
        soSanh++;
        if (a[i] == x)
            return i;
    }
    return -1;
}
