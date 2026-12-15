// BTH6 - Bai 25: Dem so doan con lien tiep co tong chia het cho k (co so am)
// Doan (l, r] chia het cho k <=> p[r] va p[l] cung phan du khi chia k.
// Dem so lan xuat hien cua moi phan du (chuan hoa ((s % k) + k) % k).
// Do phuc tap: O(n + k) thoi gian, O(k) bo nho (gia su k <= 10^5).
#include <iostream>
using namespace std;

const int MAXN = 100;
long long a[MAXN];
long long cnt[MAXN];

int main()
{
    int n, k;
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    long long dem = 0, s = 0;
    cnt[0] = 1;                       // prefix rong p[0] = 0
    for (int i = 1; i <= n; i++)
    {
        s += a[i];
        int du = (int)(((s % k) + k) % k);
        dem += cnt[du];               // ghep voi moi prefix truoc co cung phan du
        cnt[du]++;
    }
    cout << dem << endl;
    return 0;
}
