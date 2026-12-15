// BTH6 - Bai 21: Khach hang hai long
// Khach luon hai long = tong c[i] voi g[i] = 0.
// Giu binh tinh k phut lien tiep -> cong them tong c[i] * g[i] trong cua so k (lay cua so lon nhat).
// Do phuc tap: O(n) thoi gian, O(n) bo nho.
#include <iostream>
using namespace std;

const int MAXN = 100;
long long c[MAXN];
int g[MAXN];

int main()
{
    int n, k;
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> c[i];
    for (int i = 1; i <= n; i++)
        cin >> g[i];

    long long coSan = 0;
    for (int i = 1; i <= n; i++)
        if (g[i] == 0) coSan += c[i];

    long long them = 0, themMax = 0;
    for (int i = 1; i <= n; i++)
    {
        them += c[i] * g[i];
        if (i > k) them -= c[i - k] * g[i - k];
        if (them > themMax) themMax = them;
    }
    cout << coSan + themMax << endl;
    return 0;
}
