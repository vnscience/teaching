// BTH6 - Bai 16: Mang hieu (Difference Array)
// Lenh "l r v": d[l] += v, d[r + 1] -= v; ket qua = prefix sum cua d.
// Do phuc tap: O(n + q) thoi gian, O(n) bo nho.
#include <iostream>
using namespace std;

const int MAXN = 100;
long long d[MAXN];

int main()
{
    int n, q;
    cin >> n >> q;
    for (int i = 1; i <= q; i++)
    {
        int l, r;
        long long v;
        cin >> l >> r >> v;
        d[l] += v;
        d[r + 1] -= v;
    }
    long long s = 0;
    for (int i = 1; i <= n; i++)
    {
        s += d[i];
        cout << s << " ";
    }
    cout << endl;
    return 0;
}
