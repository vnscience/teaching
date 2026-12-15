// BTH6 - Bai 01: Mang cong don (Prefix Sum)
// Do phuc tap: O(n) thoi gian, O(n) bo nho.
#include <iostream>
using namespace std;

const int MAXN = 100;
long long a[MAXN], p[MAXN];

int main()
{
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    p[0] = 0;
    for (int i = 1; i <= n; i++)
        p[i] = p[i - 1] + a[i];
    for (int i = 1; i <= n; i++)
        cout << p[i] << " ";
    cout << endl;
    return 0;
}
