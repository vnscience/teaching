// BTH6 - Bai 04: Tich cac phan tu tru a[i], khong dung phep chia
// b[i] = (a[1] * ... * a[i-1]) * (a[i+1] * ... * a[n]) = tienTo[i-1] * hauTo[i+1].
// Do phuc tap: O(n) thoi gian, O(n) bo nho.
#include <iostream>
using namespace std;

const int MAXN = 100;
long long a[MAXN], b[MAXN];

int main()
{
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    // Luot 1: b[i] = tich tien to a[1..i-1]
    long long tich = 1;
    for (int i = 1; i <= n; i++)
    {
        b[i] = tich;
        tich *= a[i];
    }
    // Luot 2: nhan them tich hau to a[i+1..n]
    tich = 1;
    for (int i = n; i >= 1; i--)
    {
        b[i] *= tich;
        tich *= a[i];
    }
    for (int i = 1; i <= n; i++)
        cout << b[i] << " ";
    cout << endl;
    return 0;
}
