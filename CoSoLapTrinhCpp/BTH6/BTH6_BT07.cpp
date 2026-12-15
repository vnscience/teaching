// BTH6 - Bai 07: La co Ha Lan (sap xep mang 0, 1, 2 trong mot lan duyet)
// [1..lo-1] = 0, [lo..mid-1] = 1, [mid..hi] chua xet, [hi+1..n] = 2.
// Do phuc tap: O(n) thoi gian, O(1) bo nho phu.
#include <iostream>
using namespace std;

const int MAXN = 100;
int a[MAXN];

void hoanVi(int &x, int &y)
{
    int t = x;
    x = y;
    y = t;
}

int main()
{
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    int lo = 1, mid = 1, hi = n;
    while (mid <= hi)
    {
        if (a[mid] == 0)
            hoanVi(a[lo++], a[mid++]);
        else if (a[mid] == 1)
            mid++;
        else
            hoanVi(a[mid], a[hi--]);   // khong tang mid vi phan tu doi ve chua xet
    }
    for (int i = 1; i <= n; i++)
        cout << a[i] << " ";
    cout << endl;
    return 0;
}
