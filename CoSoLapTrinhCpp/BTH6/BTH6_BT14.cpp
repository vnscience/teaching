// BTH6 - Bai 14: Kadane - doan ngay lien tiep co tong loi nhuan lon nhat
// cur = tong lon nhat cua doan ket thuc tai i; neu cur < 0 thi bat dau doan moi.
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
    long long cur = 0, best = a[1];
    int dauHienTai = 1, dau = 1, cuoi = 1;
    for (int i = 1; i <= n; i++)
    {
        if (cur <= 0)              // doan truoc khong co loi -> bat dau lai tu i
        {
            cur = a[i];
            dauHienTai = i;
        }
        else
            cur += a[i];
        if (cur > best)
        {
            best = cur;
            dau = dauHienTai;
            cuoi = i;
        }
    }
    cout << best << " " << dau << " " << cuoi << endl;
    return 0;
}
