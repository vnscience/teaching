// BTH6 - Bai 06: Loai bo phan tu trung tai cho tren mang da sap xep
// k la so phan tu phan biet da giu lai; chi ghi a[i] khi khac a[k].
// Do phuc tap: O(n) thoi gian, O(1) bo nho phu.
#include <iostream>
using namespace std;

const int MAXN = 100;
int a[MAXN];

int main()
{
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    int k = 0;
    for (int i = 1; i <= n; i++)
        if (k == 0 || a[i] != a[k])
            a[++k] = a[i];
    cout << k << endl;
    for (int i = 1; i <= k; i++)
        cout << a[i] << " ";
    cout << endl;
    return 0;
}
