// BTH2 - Bai 26: Bieu dien nhi phan cua n
#include <iostream>
#include <string>
using namespace std;

int main()
{
    int n;
    cout << "Nhap n: ";
    cin >> n;
    string nhiPhan = "";
    int tam = n;
    do
    {
        nhiPhan = char('0' + tam % 2) + nhiPhan;
        tam /= 2;
    } while (tam > 0);
    cout << n << " (10) = " << nhiPhan << " (2)" << endl;
    return 0;
}
