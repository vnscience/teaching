// BTH4 - Bai 09: Theo doi nhiet do 30 ngay
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int SO_NGAY = 30;

void taoNhietDo(int t[], int n, int min, int max);
void xuatNhietDo(const int t[], int n);
int ngayNongNhat(const int t[], int n);
int demNgayTang(const int t[], int n);
int chenhLechLonNhat(const int t[], int n);

int main()
{
    srand((unsigned)time(0));
    int t[SO_NGAY];
    taoNhietDo(t, SO_NGAY, 25, 38);
    xuatNhietDo(t, SO_NGAY);
    int nong = ngayNongNhat(t, SO_NGAY);
    cout << "Ngay nong nhat: ngay " << nong + 1 << " (" << t[nong] << " do C)" << endl;
    cout << "So ngay nong hon ngay truoc do: " << demNgayTang(t, SO_NGAY) << endl;
    int k = chenhLechLonNhat(t, SO_NGAY);
    cout << "Hai ngay lien tiep chenh lech lon nhat: ngay " << k + 1 << " va ngay " << k + 2
         << " (" << abs(t[k + 1] - t[k]) << " do)" << endl;
    return 0;
}

void taoNhietDo(int t[], int n, int min, int max)
{
    for (int i = 0; i < n; i++)
        t[i] = min + rand() % (max - min + 1);
}

void xuatNhietDo(const int t[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "Ngay " << i + 1 << ": " << t[i] << "\t";
        if ((i + 1) % 5 == 0) cout << endl;
    }
}

int ngayNongNhat(const int t[], int n)
{
    int vt = 0;
    for (int i = 1; i < n; i++)
        if (t[i] > t[vt]) vt = i;
    return vt;
}

int demNgayTang(const int t[], int n)
{
    int dem = 0;
    for (int i = 1; i < n; i++)
        if (t[i] > t[i - 1]) dem++;
    return dem;
}

// Tra ve chi so k sao cho |t[k+1] - t[k]| lon nhat
int chenhLechLonNhat(const int t[], int n)
{
    int k = 0;
    for (int i = 1; i < n - 1; i++)
        if (abs(t[i + 1] - t[i]) > abs(t[k + 1] - t[k]))
            k = i;
    return k;
}
