// BTH6 - Bai 11: Ngan sach du lich - so ngay lien tiep nhieu nhat co tong <= B
// Cua so truot thay doi: mo rong ben phai, neu tong > B thi thu hep ben trai.
// Do phuc tap: O(n) thoi gian, O(1) bo nho phu.
#include <iostream>
using namespace std;

const int MAXN = 100;
long long a[MAXN];

int main()
{
    int n;
    long long B;
    cin >> n >> B;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    int best = 0, trai = 1;
    long long s = 0;
    for (int phai = 1; phai <= n; phai++)
    {
        s += a[phai];
        while (s > B)
            s -= a[trai++];
        if (phai - trai + 1 > best)
            best = phai - trai + 1;
    }
    cout << best << endl;
    return 0;
}
