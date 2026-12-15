// BTH6 - Bai 12: Doi toi da k so 0 thanh 1, tim doan toan so 1 dai nhat
// Cua so truot chua khong qua k so 0.
// Do phuc tap: O(n) thoi gian, O(1) bo nho phu.
#include <iostream>
using namespace std;

const int MAXN = 100;
int a[MAXN];

int main()
{
    int n, k;
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    int best = 0, trai = 1, soKhong = 0;
    for (int phai = 1; phai <= n; phai++)
    {
        if (a[phai] == 0) soKhong++;
        while (soKhong > k)
        {
            if (a[trai] == 0) soKhong--;
            trai++;
        }
        if (phai - trai + 1 > best)
            best = phai - trai + 1;
    }
    cout << best << endl;
    return 0;
}
