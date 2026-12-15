// BTH6 - Bai 02: Truy van tong doan [l, r]
// - Vet can : moi truy van cong lai tu l den r -> O(n * q).
// - Toi uu  : prefix sum, tong [l, r] = p[r] - p[l - 1] -> O(n + q).
// Ket qua in ra stdout dung cach toi uu; phan so sanh (ket qua + thoi gian) in ra cerr.
#include <iostream>
#include <ctime>
using namespace std;

const int MAXN = 100;
long long a[MAXN], p[MAXN];
int L[MAXN], R[MAXN];
long long kqVetCan[MAXN], kqToiUu[MAXN];

long long tongVetCan(int l, int r)
{
    long long s = 0;
    for (int i = l; i <= r; i++)
        s += a[i];
    return s;
}

int main()
{
    int n, q;
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    cin >> q;
    for (int i = 1; i <= q; i++)
        cin >> L[i] >> R[i];

    // Cach 1: vet can O(n * q)
    clock_t t1 = clock();
    for (int i = 1; i <= q; i++)
        kqVetCan[i] = tongVetCan(L[i], R[i]);
    clock_t t2 = clock();

    // Cach 2: prefix sum O(n + q)
    for (int i = 1; i <= n; i++)
        p[i] = p[i - 1] + a[i];
    for (int i = 1; i <= q; i++)
        kqToiUu[i] = p[R[i]] - p[L[i] - 1];
    clock_t t3 = clock();

    bool giongNhau = true;
    for (int i = 1; i <= q; i++)
    {
        cout << kqToiUu[i] << endl;
        if (kqToiUu[i] != kqVetCan[i]) giongNhau = false;
    }
    cerr << "[So sanh] Vet can: " << (t2 - t1) * 1000.0 / CLOCKS_PER_SEC << " ms, Prefix sum: "
         << (t3 - t2) * 1000.0 / CLOCKS_PER_SEC << " ms, ket qua "
         << (giongNhau ? "giong nhau" : "KHAC NHAU") << endl;
    return 0;
}
