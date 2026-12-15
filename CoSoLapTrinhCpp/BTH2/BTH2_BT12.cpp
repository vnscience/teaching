// BTH2 - Bai 12: May tinh bo tui
#include <iostream>
using namespace std;

int main()
{
    double a, b;
    char op;
    cout << "Nhap bieu thuc (a op b): ";
    cin >> a >> op >> b;
    switch (op)
    {
    case '+': cout << a << " + " << b << " = " << a + b << endl; break;
    case '-': cout << a << " - " << b << " = " << a - b << endl; break;
    case '*': cout << a << " * " << b << " = " << a * b << endl; break;
    case '/':
        if (b == 0)
            cout << "Loi: chia cho 0!" << endl;
        else
            cout << a << " / " << b << " = " << a / b << endl;
        break;
    default:
        cout << "Loi: toan tu khong hop le!" << endl;
    }
    return 0;
}
