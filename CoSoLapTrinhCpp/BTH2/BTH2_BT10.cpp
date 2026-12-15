// BTH2 - Bai 10: Dem so chu so va tong chu so
#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int dem = 0, tong = 0;
    do
    {
        tong += n % 10;
        dem++;
        n /= 10;
    } while (n > 0);
    cout << "So chu so: " << dem << endl;
    cout << "Tong chu so: " << tong << endl;
    return 0;
}
