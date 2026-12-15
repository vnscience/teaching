// BTH6 - Bai 03: Diem can bang
// Tong trai = tong tien to truoc i, tong phai = tong - tong trai - a[i].
// Do phuc tap: O(n) thoi gian, O(1) bo nho phu.
#include <iostream>
using namespace std;

const int MAXN = 100;
long long a[MAXN];

int main()
{
    int n;
    cin >> n;
    long long tong = 0;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        tong += a[i];
    }
    long long trai = 0;
    int kq = -1;
    for (int i = 1; i <= n; i++)
    {
        long long phai = tong - trai - a[i];
        if (trai == phai)
        {
            kq = i;
            break;
        }
        trai += a[i];
    }
    cout << kq << endl;
    return 0;
}
