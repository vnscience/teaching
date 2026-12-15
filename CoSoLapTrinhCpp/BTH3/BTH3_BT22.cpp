// BTH3 - Bai 22: So ngay tu moc 1/1/1, khoang cach hai ngay, thu trong tuan
#include <iostream>
#include <string>
using namespace std;

bool laNamNhuan(int y);
int soNgayTrongThang(int m, int y);
bool ktNgayHopLe(int d, int m, int y);
long long soNgayTuMoc(int d, int m, int y);
string thuTrongTuan(int d, int m, int y);
void nhapNgay(string ten, int &d, int &m, int &y);

int main()
{
    int d1, m1, y1, d2, m2, y2;
    nhapNgay("thu nhat", d1, m1, y1);
    nhapNgay("thu hai", d2, m2, y2);
    long long kc = soNgayTuMoc(d2, m2, y2) - soNgayTuMoc(d1, m1, y1);
    if (kc < 0) kc = -kc;
    cout << "So ngay giua hai ngay: " << kc << endl;
    cout << d1 << "/" << m1 << "/" << y1 << " la " << thuTrongTuan(d1, m1, y1) << endl;
    cout << d2 << "/" << m2 << "/" << y2 << " la " << thuTrongTuan(d2, m2, y2) << endl;
    return 0;
}

void nhapNgay(string ten, int &d, int &m, int &y)
{
    do
    {
        cout << "Nhap ngay " << ten << " (d m y): ";
        cin >> d >> m >> y;
        if (!ktNgayHopLe(d, m, y))
            cout << "Ngay khong hop le, nhap lai!" << endl;
    } while (!ktNgayHopLe(d, m, y));
}

bool laNamNhuan(int y)
{
    return (y % 4 == 0 && y % 100 != 0) || y % 400 == 0;
}

int soNgayTrongThang(int m, int y)
{
    switch (m)
    {
    case 4: case 6: case 9: case 11: return 30;
    case 2: return laNamNhuan(y) ? 29 : 28;
    default: return 31;
    }
}

bool ktNgayHopLe(int d, int m, int y)
{
    return y >= 1 && m >= 1 && m <= 12 && d >= 1 && d <= soNgayTrongThang(m, y);
}

// Ngay 1/1/1 la ngay thu 1
long long soNgayTuMoc(int d, int m, int y)
{
    long long n = y - 1;
    long long soNgay = n * 365 + n / 4 - n / 100 + n / 400;   // so ngay cua cac nam truoc
    for (int i = 1; i < m; i++)
        soNgay += soNgayTrongThang(i, y);
    return soNgay + d;
}

string thuTrongTuan(int d, int m, int y)
{
    // 1/1/1 la thu Hai -> (soNgay - 1) % 7 == 0 ung voi thu Hai
    const string thu[] = { "Thu Hai", "Thu Ba", "Thu Tu", "Thu Nam", "Thu Sau", "Thu Bay", "Chu Nhat" };
    return thu[(soNgayTuMoc(d, m, y) - 1) % 7];
}
