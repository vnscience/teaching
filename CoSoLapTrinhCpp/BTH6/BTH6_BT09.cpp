// BTH6 - Bai 09: k ngay lien tiep co tong doanh thu lon nhat
// - Vet can : thu moi diem bat dau, cong k phan tu -> O(n * k).
// - Toi uu  : cua so truot co dinh, tong moi = tong cu + a[i] - a[i - k] -> O(n).
// Ket qua in ra stdout dung cach toi uu; phan so sanh (ket qua + thoi gian) in ra cerr.
#include <iostream>
#include <ctime>
using namespace std;

const int MAXN = 100;
long long a[MAXN];

void vetCan(int n, int k, long long &tongMax, int &batDau)
{
    tongMax = 0;
    batDau = -1;
    for (int i = 1; i + k - 1 <= n; i++)
    {
        long long s = 0;
        for (int j = i; j < i + k; j++)
            s += a[j];
        if (batDau == -1 || s > tongMax)
        {
            tongMax = s;
            batDau = i;
        }
    }
}

void toiUu(int n, int k, long long &tongMax, int &batDau)
{
    long long s = 0;
    for (int i = 1; i <= k; i++)
        s += a[i];
    tongMax = s;
    batDau = 1;
    for (int i = k + 1; i <= n; i++)
    {
        s += a[i] - a[i - k];
        if (s > tongMax)
        {
            tongMax = s;
            batDau = i - k + 1;
        }
    }
}

int main()
{
    int n, k;
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    long long t1, t2;
    int b1, b2;
    clock_t c1 = clock();
    vetCan(n, k, t1, b1);
    clock_t c2 = clock();
    toiUu(n, k, t2, b2);
    clock_t c3 = clock();

    cout << t2 << " " << b2 << endl;
    cerr << "[So sanh] Vet can: " << t1 << " " << b1 << " (" << (c2 - c1) * 1000.0 / CLOCKS_PER_SEC
         << " ms) | Toi uu: " << t2 << " " << b2 << " (" << (c3 - c2) * 1000.0 / CLOCKS_PER_SEC
         << " ms)" << endl;
    return 0;
}
