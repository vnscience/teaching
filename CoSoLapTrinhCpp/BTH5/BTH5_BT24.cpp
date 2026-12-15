// BTH5 - Bai 24: Sap xep dem (Counting Sort) diem thi 0 - 100
#include <iostream>
using namespace std;

const int MAX = 1000;

void nhapDiem(int a[], int &n);
void xuatMang(const int a[], int n);
void countingSort(int a[], int n, int dem[]);
int diemNhieuNhat(const int dem[]);

int main()
{
    int a[MAX], n;
    int dem[101];
    nhapDiem(a, n);
    countingSort(a, n, dem);
    cout << "Diem tang dan: ";
    xuatMang(a, n);
    int d = diemNhieuNhat(dem);
    cout << "Diem co nhieu sinh vien dat nhat: " << d << " (" << dem[d] << " sinh vien)" << endl;
    return 0;
}

void nhapDiem(int a[], int &n)
{
    do
    {
        cout << "Nhap so sinh vien: ";
        cin >> n;
    } while (n <= 0 || n > MAX);
    cout << "Nhap " << n << " diem (0 - 100): ";
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        if (a[i] < 0) a[i] = 0;
        if (a[i] > 100) a[i] = 100;
    }
}

void xuatMang(const int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

void countingSort(int a[], int n, int dem[])
{
    for (int v = 0; v <= 100; v++)
        dem[v] = 0;
    for (int i = 0; i < n; i++)
        dem[a[i]]++;                 // dem so lan xuat hien moi diem
    int k = 0;
    for (int v = 0; v <= 100; v++)   // ghi lai cac diem theo thu tu tang
        for (int c = 0; c < dem[v]; c++)
            a[k++] = v;
}

int diemNhieuNhat(const int dem[])
{
    int vt = 0;
    for (int v = 1; v <= 100; v++)
        if (dem[v] > dem[vt])
            vt = v;
    return vt;
}
