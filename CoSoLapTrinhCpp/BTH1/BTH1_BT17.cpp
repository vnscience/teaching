// BTH1 - Bai 17: Tach chu so cua so co 3 chu so
#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int tram = n / 100;
    int chuc = n / 10 % 10;
    int donVi = n % 10;
    cout << "Tram: " << tram << ", Chuc: " << chuc << ", Don vi: " << donVi << endl;
    cout << "Tong chu so: " << tram + chuc + donVi << endl;
    return 0;
}
