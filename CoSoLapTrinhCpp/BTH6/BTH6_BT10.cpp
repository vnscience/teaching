// BTH6 - Bai 10: Do dai ngan nhat cua doan con co tong >= S (phan tu duong)
// - Vet can : thu moi diem bat dau i, cong dan den khi tong >= S -> O(n^2).
// - Toi uu  : cua so thay doi kich thuoc (hai chi so) -> O(n), moi chi so di qua mang 1 lan.
// Ket qua in ra stdout dung cach toi uu; phan so sanh in ra cerr.
#include <iostream>
#include <ctime>
using namespace std;

const int MAXN = 100;
long long a[MAXN];

int vetCan(int n, long long S)
{
    int best = 0;
    for (int i = 1; i <= n; i++)
    {
        long long s = 0;
        for (int j = i; j <= n; j++)
        {
            s += a[j];
            if (s >= S)
            {
                if (best == 0 || j - i + 1 < best)
                    best = j - i + 1;
                break;
            }
        }
    }
    return best;
}

int toiUu(int n, long long S)
{
    int best = 0, trai = 1;
    long long s = 0;
    for (int phai = 1; phai <= n; phai++)
    {
        s += a[phai];
        while (s >= S)                       // thu thu hep cua so tu ben trai
        {
            if (best == 0 || phai - trai + 1 < best)
                best = phai - trai + 1;
            s -= a[trai++];
        }
    }
    return best;
}

int main()
{
    int n;
    long long S;
    cin >> n >> S;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    clock_t c1 = clock();
    int k1 = vetCan(n, S);
    clock_t c2 = clock();
    int k2 = toiUu(n, S);
    clock_t c3 = clock();
    cout << k2 << endl;
    cerr << "[So sanh] Vet can: " << k1 << " (" << (c2 - c1) * 1000.0 / CLOCKS_PER_SEC
         << " ms) | Toi uu: " << k2 << " (" << (c3 - c2) * 1000.0 / CLOCKS_PER_SEC << " ms)" << endl;
    return 0;
}
