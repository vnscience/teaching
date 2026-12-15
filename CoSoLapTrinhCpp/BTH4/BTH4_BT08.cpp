// BTH4 - Bai 08: Thong ke diem lop hoc
#include <iostream>
#include <iomanip>
using namespace std;

const int MAX_SV = 60;

void nhapDiem(double d[], int &n);
double diemTrungBinh(const double d[], int n);
double diemCaoNhat(const double d[], int n);
double diemThapNhat(const double d[], int n);
int demDat(const double d[], int n);
char xepLoai(double diem);
void thongKeLoai(const double d[], int n);
void lietKeTrenTrungBinh(const double d[], int n);

int main()
{
    double d[MAX_SV];
    int n;
    nhapDiem(d, n);
    cout << fixed << setprecision(2);
    cout << "Diem trung binh lop: " << diemTrungBinh(d, n) << endl;
    cout << "Diem cao nhat: " << diemCaoNhat(d, n) << endl;
    cout << "Diem thap nhat: " << diemThapNhat(d, n) << endl;
    int dat = demDat(d, n);
    cout << "So sinh vien dat: " << dat << " (" << dat * 100.0 / n << "%)" << endl;
    thongKeLoai(d, n);
    cout << "Vi tri cac sinh vien co diem tren trung binh lop: ";
    lietKeTrenTrungBinh(d, n);
    return 0;
}

void nhapDiem(double d[], int &n)
{
    do
    {
        cout << "Nhap so sinh vien (1 - " << MAX_SV << "): ";
        cin >> n;
    } while (n < 1 || n > MAX_SV);
    for (int i = 0; i < n; i++)
    {
        do
        {
            cout << "Diem SV " << i << ": ";
            cin >> d[i];
        } while (d[i] < 0 || d[i] > 10);
    }
}

double diemTrungBinh(const double d[], int n)
{
    double s = 0;
    for (int i = 0; i < n; i++)
        s += d[i];
    return s / n;
}

double diemCaoNhat(const double d[], int n)
{
    double m = d[0];
    for (int i = 1; i < n; i++)
        if (d[i] > m) m = d[i];
    return m;
}

double diemThapNhat(const double d[], int n)
{
    double m = d[0];
    for (int i = 1; i < n; i++)
        if (d[i] < m) m = d[i];
    return m;
}

int demDat(const double d[], int n)
{
    int dem = 0;
    for (int i = 0; i < n; i++)
        if (d[i] >= 5.0) dem++;
    return dem;
}

// Thang diem chu o Bai thuc hanh 2
char xepLoai(double diem)
{
    if (diem >= 8.5) return 'A';
    if (diem >= 7.0) return 'B';
    if (diem >= 5.5) return 'C';
    if (diem >= 4.0) return 'D';
    return 'F';
}

void thongKeLoai(const double d[], int n)
{
    const char LOAI[] = { 'A', 'B', 'C', 'D', 'F' };
    for (int k = 0; k < 5; k++)
    {
        int dem = 0;
        for (int i = 0; i < n; i++)
            if (xepLoai(d[i]) == LOAI[k]) dem++;
        cout << "Loai " << LOAI[k] << ": " << dem << " sinh vien" << endl;
    }
}

void lietKeTrenTrungBinh(const double d[], int n)
{
    double tb = diemTrungBinh(d, n);
    for (int i = 0; i < n; i++)
        if (d[i] > tb)
            cout << i << " ";
    cout << endl;
}
