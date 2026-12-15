// BTH6 - Bai 23: Bo ba tong bang 0 (khong trung lap)
// Sap xep mang (merge sort O(n log n)), co dinh a[i], tim cap a[j] + a[k] = -a[i] bang hai chi so.
// Do phuc tap: O(n^2) thoi gian, O(n) bo nho.
#include <iostream>
using namespace std;

const int MAXN = 100;
long long a[MAXN], tam[MAXN];

void mergeSort(int l, int r)
{
    if (l >= r) return;
    int m = (l + r) / 2;
    mergeSort(l, m);
    mergeSort(m + 1, r);
    int i = l, j = m + 1, k = l;
    while (i <= m && j <= r)
        tam[k++] = (a[i] <= a[j]) ? a[i++] : a[j++];
    while (i <= m) tam[k++] = a[i++];
    while (j <= r) tam[k++] = a[j++];
    for (int t = l; t <= r; t++)
        a[t] = tam[t];
}

int main()
{
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    mergeSort(1, n);

    int dem = 0;
    for (int i = 1; i <= n - 2; i++)
    {
        if (i > 1 && a[i] == a[i - 1]) continue;      // bo qua gia tri a[i] trung
        int j = i + 1, k = n;
        while (j < k)
        {
            long long s = a[i] + a[j] + a[k];
            if (s == 0)
            {
                cout << a[i] << " " << a[j] << " " << a[k] << endl;
                dem++;
                j++;
                k--;
                while (j < k && a[j] == a[j - 1]) j++;  // bo qua a[j] trung
                while (j < k && a[k] == a[k + 1]) k--;  // bo qua a[k] trung
            }
            else if (s < 0)
                j++;
            else
                k--;
        }
    }
    if (dem == 0)
        cout << "Khong co bo ba nao" << endl;
    return 0;
}
