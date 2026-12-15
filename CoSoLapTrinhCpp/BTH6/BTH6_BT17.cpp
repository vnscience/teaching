// BTH6 - Bai 17: Sang Eratosthenes + prefix sum dem so nguyen to trong doan [l, r]
// Sang: O(n log log n); dem[i] = so nguyen to <= i: O(n); moi truy van O(1).
// Tong: O(n log log n + q) thoi gian, O(n) bo nho.
// Dau vao: n, q, sau do q dong l r (1 <= l <= r <= n).
#include <iostream>
using namespace std;

const int MAXN = 1000005;
bool laHopSo[MAXN];
int dem[MAXN];

int main()
{
    int n, q;
    cin >> n;
    laHopSo[0] = laHopSo[1] = true;
    for (int i = 2; (long long)i * i <= n; i++)
        if (!laHopSo[i])
            for (int j = i * i; j <= n; j += i)
                laHopSo[j] = true;
    for (int i = 1; i <= n; i++)
        dem[i] = dem[i - 1] + (laHopSo[i] ? 0 : 1);
    cout << "So nguyen to <= " << n << ": " << dem[n] << endl;

    cin >> q;
    for (int i = 1; i <= q; i++)
    {
        int l, r;
        cin >> l >> r;
        cout << dem[r] - dem[l - 1] << endl;
    }
    return 0;
}
