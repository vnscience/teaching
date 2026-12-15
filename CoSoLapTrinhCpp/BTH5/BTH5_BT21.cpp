// BTH5 - Bai 21: Danh sach lop (mang song song mssv[] va diem[])
#include <iostream>
#include <iomanip>
using namespace std;

const int MAX = 100;

int timTuanTu(const int mssv[], int n, int ma);
bool themSV(int mssv[], double diem[], int &n, int ma, double d);
bool xoaSV(int mssv[], double diem[], int &n, int ma);
void hoanViSV(int mssv[], double diem[], int i, int j);
void sapXepGiamTheoDiem(int mssv[], double diem[], int n);
void sapXepTangTheoMSSV(int mssv[], double diem[], int n);
int timNhiPhan(const int mssv[], int n, int ma);
void xuatDS(const int mssv[], const double diem[], int n);

int main()
{
    int mssv[MAX], n = 0;
    double diem[MAX];
    int chon;
    do
    {
        cout << "\n====== DANH SACH LOP ======" << endl;
        cout << "1. Them sinh vien\n2. Xoa sinh vien theo MSSV\n3. Sap xep giam dan theo diem\n"
             << "4. Tim sinh vien theo MSSV (nhi phan)\n5. Xem danh sach\n0. Thoat\nChon: ";
        cin >> chon;
        int ma;
        double d;
        switch (chon)
        {
        case 1:
            cout << "Nhap MSSV va diem: ";
            cin >> ma >> d;
            cout << (themSV(mssv, diem, n, ma, d) ? "Da them." : "MSSV da ton tai hoac danh sach day!") << endl;
            break;
        case 2:
            cout << "Nhap MSSV can xoa: ";
            cin >> ma;
            cout << (xoaSV(mssv, diem, n, ma) ? "Da xoa." : "Khong tim thay!") << endl;
            break;
        case 3:
            sapXepGiamTheoDiem(mssv, diem, n);
            xuatDS(mssv, diem, n);
            break;
        case 4:
        {
            sapXepTangTheoMSSV(mssv, diem, n);     // tim nhi phan can mang da sap xep
            cout << "Nhap MSSV can tim: ";
            cin >> ma;
            int vt = timNhiPhan(mssv, n, ma);
            if (vt == -1)
                cout << "Khong tim thay!" << endl;
            else
                cout << "MSSV " << mssv[vt] << " - Diem " << diem[vt] << endl;
            break;
        }
        case 5:
            xuatDS(mssv, diem, n);
            break;
        }
    } while (chon != 0);
    return 0;
}

int timTuanTu(const int mssv[], int n, int ma)
{
    for (int i = 0; i < n; i++)
        if (mssv[i] == ma) return i;
    return -1;
}

bool themSV(int mssv[], double diem[], int &n, int ma, double d)
{
    if (n >= MAX || timTuanTu(mssv, n, ma) != -1) return false;
    mssv[n] = ma;
    diem[n] = d;
    n++;
    return true;
}

bool xoaSV(int mssv[], double diem[], int &n, int ma)
{
    int k = timTuanTu(mssv, n, ma);
    if (k == -1) return false;
    for (int i = k; i < n - 1; i++)
    {
        mssv[i] = mssv[i + 1];
        diem[i] = diem[i + 1];
    }
    n--;
    return true;
}

void hoanViSV(int mssv[], double diem[], int i, int j)
{
    int tm = mssv[i]; mssv[i] = mssv[j]; mssv[j] = tm;
    double td = diem[i]; diem[i] = diem[j]; diem[j] = td;
}

void sapXepGiamTheoDiem(int mssv[], double diem[], int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (diem[i] < diem[j])
                hoanViSV(mssv, diem, i, j);
}

void sapXepTangTheoMSSV(int mssv[], double diem[], int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (mssv[i] > mssv[j])
                hoanViSV(mssv, diem, i, j);
}

int timNhiPhan(const int mssv[], int n, int ma)
{
    int trai = 0, phai = n - 1;
    while (trai <= phai)
    {
        int giua = (trai + phai) / 2;
        if (mssv[giua] == ma) return giua;
        if (mssv[giua] < ma) trai = giua + 1;
        else phai = giua - 1;
    }
    return -1;
}

void xuatDS(const int mssv[], const double diem[], int n)
{
    cout << setw(5) << "STT" << setw(14) << "MSSV" << setw(8) << "Diem" << endl;
    for (int i = 0; i < n; i++)
        cout << setw(5) << i + 1 << setw(14) << mssv[i] << setw(8) << diem[i] << endl;
}
