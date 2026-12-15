// BTH2 - Bai 07: Vong lap for, while
#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Nhap n: ";
    cin >> n;

    // a. Cac so tu 1 den n
    cout << "a. ";
    for (int i = 1; i <= n; i++)
        cout << i << " ";
    cout << endl;

    // b. Cac so chan tu 1 den n
    cout << "b. ";
    for (int i = 2; i <= n; i += 2)
        cout << i << " ";
    cout << endl;

    // c. Tu n giam dan ve 1 (while)
    cout << "c. ";
    int i = n;
    while (i >= 1)
    {
        cout << i << " ";
        i--;
    }
    cout << endl;
    return 0;
}
