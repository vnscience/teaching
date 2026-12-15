// BTH6 - Bai 26: Kadane tren mang vong
// Dap an = max(Kadane thuong, tong - doan con co tong nho nhat).
// Neu tat ca phan tu am thi dap an la Kadane thuong (phan tu lon nhat).
// Do phuc tap: O(n) thoi gian, O(1) bo nho phu.
#include <iostream>
using namespace std;

const int MAXN = 100;
long long a[MAXN];

int main()
{
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    long long tong = 0;
    long long curMax = 0, bestMax = a[1];
    long long curMin = 0, bestMin = a[1];
    for (int i = 1; i <= n; i++)
    {
        tong += a[i];
        curMax = (curMax > 0 ? curMax : 0) + a[i];
        if (curMax > bestMax) bestMax = curMax;
        curMin = (curMin < 0 ? curMin : 0) + a[i];
        if (curMin < bestMin) bestMin = curMin;
    }
    long long kq = bestMax;
    if (bestMax > 0 && tong - bestMin > kq)   // bestMax <= 0 nghia la moi phan tu deu <= 0
        kq = tong - bestMin;
    cout << kq << endl;
    return 0;
}
