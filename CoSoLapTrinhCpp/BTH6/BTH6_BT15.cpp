// BTH6 - Bai 15: Mua ban co phieu (mua 1 lan, ban 1 lan)
// Duyet tu trai sang phai, giu gia thap nhat da gap; loi nhuan neu ban hom nay = a[i] - min.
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
    long long best = 0;
    int ngayMin = 1, ngayMua = 0, ngayBan = 0;
    for (int i = 2; i <= n; i++)
    {
        if (a[i] - a[ngayMin] > best)
        {
            best = a[i] - a[ngayMin];
            ngayMua = ngayMin;
            ngayBan = i;
        }
        if (a[i] < a[ngayMin])
            ngayMin = i;
    }
    if (best > 0)
        cout << best << " " << ngayMua << " " << ngayBan << endl;
    else
        cout << 0 << endl;          // khong co cach mua ban nao co loi
    return 0;
}
