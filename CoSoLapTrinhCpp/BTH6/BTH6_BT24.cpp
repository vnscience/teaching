// BTH6 - Bai 24: Nhat ky buoc chan - dem so ngay dat >= 10000 buoc trong [l, r]
// c[i] = so ngay dat muc tieu tu ngay 1 den ngay i; ket qua = c[r] - c[l - 1].
// Do phuc tap: O(n) tien xu ly, O(1) moi truy van -> O(n + q).
#include <iostream>
using namespace std;

const int MAXN = 100;
int c[MAXN];

int main()
{
    int n, q;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        long long buoc;
        cin >> buoc;
        c[i] = c[i - 1] + (buoc >= 10000 ? 1 : 0);
    }
    cin >> q;
    for (int i = 1; i <= q; i++)
    {
        int l, r;
        cin >> l >> r;
        cout << c[r] - c[l - 1] << endl;
    }
    return 0;
}
