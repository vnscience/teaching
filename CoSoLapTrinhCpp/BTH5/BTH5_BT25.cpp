// BTH5 - Bai 25: Tam giac Pascal chi dung mot mang mot chieu
#include <iostream>
using namespace std;

const int MAX = 100;

void inTamGiacPascal(int n);

int main()
{
    int n;
    do
    {
        cin >> n;
    } while (n <= 0 || n > 60);
    inTamGiacPascal(n);
    return 0;
}

void inTamGiacPascal(int n)
{
    long long c[MAX];
    for (int i = 0; i < n; i++)
    {
        c[i] = 1;                          // phan tu cuoi dong i
        for (int j = i - 1; j > 0; j--)    // cap nhat tu phai sang trai
            c[j] = c[j] + c[j - 1];
        for (int j = 0; j <= i; j++)
            cout << c[j] << " ";
        cout << endl;
    }
}
