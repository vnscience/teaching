// BTH4 - Bai 13: Doanh thu 12 thang
#include <iostream>
#include <iomanip>
using namespace std;

const int SO_THANG = 12;

void nhapDoanhThu(double dt[], int n);
int thangCaoNhat(const double dt[], int n);
int thangThapNhat(const double dt[], int n);
void tongTheoQuy(const double dt[], int n);
void tangTruong(const double dt[], int n);
void thangVuotTrungBinh(const double dt[], int n);

int main()
{
    double dt[SO_THANG];
    nhapDoanhThu(dt, SO_THANG);
    cout << fixed << setprecision(2);
    int cao = thangCaoNhat(dt, SO_THANG), thap = thangThapNhat(dt, SO_THANG);
    cout << "Thang cao nhat: thang " << cao + 1 << " (" << dt[cao] << " trieu)" << endl;
    cout << "Thang thap nhat: thang " << thap + 1 << " (" << dt[thap] << " trieu)" << endl;
    tongTheoQuy(dt, SO_THANG);
    tangTruong(dt, SO_THANG);
    thangVuotTrungBinh(dt, SO_THANG);
    return 0;
}

void nhapDoanhThu(double dt[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "Doanh thu thang " << i + 1 << ": ";
        cin >> dt[i];
    }
}

int thangCaoNhat(const double dt[], int n)
{
    int vt = 0;
    for (int i = 1; i < n; i++)
        if (dt[i] > dt[vt]) vt = i;
    return vt;
}

int thangThapNhat(const double dt[], int n)
{
    int vt = 0;
    for (int i = 1; i < n; i++)
        if (dt[i] < dt[vt]) vt = i;
    return vt;
}

void tongTheoQuy(const double dt[], int n)
{
    for (int q = 0; q < n / 3; q++)
    {
        double s = dt[3 * q] + dt[3 * q + 1] + dt[3 * q + 2];
        cout << "Tong doanh thu quy " << q + 1 << ": " << s << " trieu" << endl;
    }
}

void tangTruong(const double dt[], int n)
{
    cout << "Ti le tang truong so voi thang truoc:" << endl;
    for (int i = 1; i < n; i++)
    {
        cout << "  Thang " << i + 1 << ": ";
        if (dt[i - 1] == 0)
            cout << "khong xac dinh (thang truoc = 0)" << endl;
        else
            cout << (dt[i] - dt[i - 1]) / dt[i - 1] * 100 << "%" << endl;
    }
}

void thangVuotTrungBinh(const double dt[], int n)
{
    double tb = 0;
    for (int i = 0; i < n; i++)
        tb += dt[i];
    tb /= n;
    cout << "Trung binh nam: " << tb << " trieu. Cac thang vuot trung binh: ";
    for (int i = 0; i < n; i++)
        if (dt[i] > tb)
            cout << i + 1 << " ";
    cout << endl;
}
