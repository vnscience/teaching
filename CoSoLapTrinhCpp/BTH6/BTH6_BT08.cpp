// BTH6 - Bai 08: Trung binh truot k ngay
// - Vet can : moi cua so cong lai k phan tu -> O(n * k).
// - Cai tien: tong moi = tong cu + phan tu vao - phan tu ra -> O(n).
// Ket qua in ra stdout dung cach cai tien; phan so sanh in ra cerr.
#include <iostream>
#include <iomanip>
using namespace std;

const int MAXN = 100;
double a[MAXN], tbVetCan[MAXN], tbCaiTien[MAXN];

int main()
{
    int n, k;
    cin >> n >> k;
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    // Cach 1: vet can O(n * k)
    for (int i = k; i <= n; i++)
    {
        double s = 0;
        for (int j = i - k + 1; j <= i; j++)
            s += a[j];
        tbVetCan[i] = s / k;
    }

    // Cach 2: cua so truot O(n)
    double s = 0;
    for (int i = 1; i <= n; i++)
    {
        s += a[i];                   // phan tu moi vao
        if (i > k) s -= a[i - k];    // phan tu vua ra
        if (i >= k) tbCaiTien[i] = s / k;
    }

    bool giongNhau = true;
    cout << fixed << setprecision(2);
    for (int i = k; i <= n; i++)
    {
        cout << tbCaiTien[i] << " ";
        if (tbCaiTien[i] - tbVetCan[i] > 1e-6 || tbVetCan[i] - tbCaiTien[i] > 1e-6)
            giongNhau = false;
    }
    cout << endl;
    cerr << "[So sanh] Vet can va cua so truot cho ket qua "
         << (giongNhau ? "giong nhau" : "KHAC NHAU") << endl;
    return 0;
}
