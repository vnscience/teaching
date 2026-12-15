// BTH6 - Bai 13: Doan con dai nhat co cac phan tu doi mot khac nhau
// Cua so truot + mang dem cnt[]: khi a[phai] bi trung, thu hep trai den khi het trung.
// Do phuc tap: O(n) thoi gian (moi chi so di qua mang 1 lan), O(max a[i]) bo nho.
#include <iostream>
using namespace std;

const int MAXN = 100;
int a[MAXN], cnt[MAXN];

int main()
{
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    int best = 0, viTri = 1, trai = 1;
    for (int phai = 1; phai <= n; phai++)
    {
        cnt[a[phai]]++;
        while (cnt[a[phai]] > 1)
            cnt[a[trai++]]--;
        if (phai - trai + 1 > best)
        {
            best = phai - trai + 1;
            viTri = trai;
        }
    }
    cout << best << " " << viTri << endl;
    return 0;
}
