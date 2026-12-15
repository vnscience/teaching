// BTH6 - Bai 19: Phan tu dan dau (lon hon tat ca phan tu ben phai)
// Duyet tu phai sang trai, giu max ben phai; luu cac phan tu dan dau roi in nguoc lai.
// Do phuc tap: O(n) thoi gian, O(n) bo nho.
#include <iostream>
using namespace std;

const int MAXN = 100;
long long a[MAXN], kq[MAXN];

int main()
{
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    int k = 0;
    for (int i = n; i >= 1; i--)
        if (i == n || a[i] > kq[k])        // kq[k] la max ben phai hien tai
            kq[++k] = a[i];
    for (int i = k; i >= 1; i--)
        cout << kq[i] << " ";
    cout << endl;
    return 0;
}
