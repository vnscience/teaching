// BTH6 - Bai 22: Dem so doan con lien tiep co tong dung bang k (phan tu duong)
// Cua so truot: mo rong phai, khi tong > k thi thu hep trai; tong == k thi dem.
// Do phuc tap: O(n) thoi gian, O(1) bo nho phu.
#include <iostream>
using namespace std;

const int MAXN = 100;
long long a[MAXN];

int main()
{
    int n;
    long long k;
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    long long dem = 0, s = 0;
    int trai = 1;
    for (int phai = 1; phai <= n; phai++)
    {
        s += a[phai];
        while (s > k && trai <= phai)
            s -= a[trai++];
        if (s == k)
            dem++;
    }
    cout << dem << endl;
    return 0;
}
