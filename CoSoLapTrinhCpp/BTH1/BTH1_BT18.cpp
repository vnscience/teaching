// BTH1 - Bai 18: May ATM - so to it nhat
#include <iostream>
using namespace std;

int main()
{
    int tien;
    cin >> tien;
    // Lay nhieu nhat co the voi menh gia lon truoc (tham lam)
    int t500 = tien / 500000;  tien %= 500000;
    int t200 = tien / 200000;  tien %= 200000;
    int t100 = tien / 100000;  tien %= 100000;
    int t50  = tien / 50000;   tien %= 50000;
    int t20  = tien / 20000;   tien %= 20000;
    int t10  = tien / 10000;
    cout << "500000: " << t500 << " to" << endl;
    cout << "200000: " << t200 << " to" << endl;
    cout << "100000: " << t100 << " to" << endl;
    cout << "50000: "  << t50  << " to" << endl;
    cout << "20000: "  << t20  << " to" << endl;
    cout << "10000: "  << t10  << " to" << endl;
    return 0;
}
