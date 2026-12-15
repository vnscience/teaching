// BTH6 - Bai 05: Dem so cap (i, j) co a[i] + a[j] = x tren mang tang dan
// Hai chi so: i tu dau, j tu cuoi; tong nho -> tang i, tong lon -> giam j.
// Do phuc tap: O(n) thoi gian, O(1) bo nho phu.
#include <iostream>
using namespace std;

const int MAXN = 100;
long long a[MAXN];

int main()
{
    int n;
    long long x;
    cin >> n >> x;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    int i = 1, j = n;
    long long dem = 0;
    while (i < j)
    {
        long long s = a[i] + a[j];
        if (s == x)
        {
            dem++;                    // cac phan tu phan biet -> di chuyen ca hai
            i++;
            j--;
        }
        else if (s < x)
            i++;
        else
            j--;
    }
    cout << dem << endl;
    return 0;
}
