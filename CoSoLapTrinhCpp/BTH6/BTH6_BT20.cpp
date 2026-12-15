// BTH6 - Bai 20: Hung nuoc mua
// nuoc[i] = min(maxTrai[i], maxPhai[i]) - h[i].
// Do phuc tap: O(n) thoi gian, O(n) bo nho.
#include <iostream>
using namespace std;

const int MAXN = 100;
long long h[MAXN], maxTrai[MAXN], maxPhai[MAXN];

int main()
{
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> h[i];
    for (int i = 1; i <= n; i++)
        maxTrai[i] = (i == 1 || h[i] > maxTrai[i - 1]) ? h[i] : maxTrai[i - 1];
    for (int i = n; i >= 1; i--)
        maxPhai[i] = (i == n || h[i] > maxPhai[i + 1]) ? h[i] : maxPhai[i + 1];
    long long tong = 0;
    for (int i = 1; i <= n; i++)
    {
        long long muc = maxTrai[i] < maxPhai[i] ? maxTrai[i] : maxPhai[i];
        tong += muc - h[i];
    }
    cout << tong << endl;
    return 0;
}
