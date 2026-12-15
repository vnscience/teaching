// BTH2 - Bai 21: Tinh cac tong S1, S2, S3
#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Nhap n: ";
    cin >> n;
    double s1 = 0, s3 = 0;
    long long s2 = 0;
    int dau = 1;
    for (int i = 1; i <= n; i++)
    {
        s1 += 1.0 / i;
        s2 += (long long)i * i;
        s3 += dau * 1.0 / i;
        dau = -dau;
    }
    cout << "S1 = " << s1 << endl;
    cout << "S2 = " << s2 << endl;
    cout << "S3 = " << s3 << endl;
    return 0;
}
