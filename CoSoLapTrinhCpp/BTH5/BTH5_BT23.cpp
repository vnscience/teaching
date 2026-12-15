// BTH5 - Bai 23: Dem so lan so sanh, hoan vi cua 3 thuat toan sap xep
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int N = 1000;

void taoMangNgauNhien(int a[], int n);
void saoChep(const int a[], int b[], int n);
void hoanVi(int &a, int &b);
void interchangeSort(int a[], int n, long long &soSanh, long long &soHoanVi);
void selectionSort(int a[], int n, long long &soSanh, long long &soHoanVi);
void bubbleSort(int a[], int n, long long &soSanh, long long &soHoanVi);

int main()
{
    srand((unsigned)time(0));
    int a[N], b[N];
    long long ss, hv;
    taoMangNgauNhien(a, N);
    cout << "Thuat toan\t\tSo sanh\t\tHoan vi" << endl;

    saoChep(a, b, N);
    interchangeSort(b, N, ss, hv);
    cout << "Interchange Sort\t" << ss << "\t\t" << hv << endl;

    saoChep(a, b, N);
    selectionSort(b, N, ss, hv);
    cout << "Selection Sort\t\t" << ss << "\t\t" << hv << endl;

    saoChep(a, b, N);
    bubbleSort(b, N, ss, hv);
    cout << "Bubble Sort\t\t" << ss << "\t\t" << hv << endl;

    cout << "\nNhan xet:" << endl
         << "- Ca 3 thuat toan deu co so lan so sanh = n(n-1)/2 = 499500 (do phuc tap O(n^2))." << endl
         << "- Selection Sort hoan vi it nhat (toi da n-1 lan, moi luot 1 lan)." << endl
         << "- Interchange Sort va Bubble Sort hoan vi nhieu (Bubble Sort hoan vi dung bang" << endl
         << "  so cap nghich the cua mang, khoang n(n-1)/4 voi mang ngau nhien)." << endl;
    return 0;
}

void taoMangNgauNhien(int a[], int n)
{
    for (int i = 0; i < n; i++)
        a[i] = rand() % 10000;
}

void saoChep(const int a[], int b[], int n)
{
    for (int i = 0; i < n; i++)
        b[i] = a[i];
}

void hoanVi(int &a, int &b)
{
    int t = a;
    a = b;
    b = t;
}

void interchangeSort(int a[], int n, long long &soSanh, long long &soHoanVi)
{
    soSanh = soHoanVi = 0;
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
        {
            soSanh++;
            if (a[i] > a[j])
            {
                hoanVi(a[i], a[j]);
                soHoanVi++;
            }
        }
}

void selectionSort(int a[], int n, long long &soSanh, long long &soHoanVi)
{
    soSanh = soHoanVi = 0;
    for (int i = 0; i < n - 1; i++)
    {
        int vtMin = i;
        for (int j = i + 1; j < n; j++)
        {
            soSanh++;
            if (a[j] < a[vtMin])
                vtMin = j;
        }
        if (vtMin != i)
        {
            hoanVi(a[i], a[vtMin]);
            soHoanVi++;
        }
    }
}

void bubbleSort(int a[], int n, long long &soSanh, long long &soHoanVi)
{
    soSanh = soHoanVi = 0;
    for (int i = 0; i < n - 1; i++)
        for (int j = n - 1; j > i; j--)
        {
            soSanh++;
            if (a[j] < a[j - 1])
            {
                hoanVi(a[j], a[j - 1]);
                soHoanVi++;
            }
        }
}
