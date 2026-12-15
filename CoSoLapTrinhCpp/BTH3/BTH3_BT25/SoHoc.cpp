// BTH3 - Bai 25: SoHoc.cpp - dinh nghia cac ham so hoc
#include "SoHoc.h"

bool ktNguyenTo(int n)
{
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

int tongChuSo(int n)
{
    if (n < 0) n = -n;
    int s = 0;
    while (n > 0)
    {
        s += n % 10;
        n /= 10;
    }
    return s;
}

int daoNguoc(int n)
{
    int kq = 0;
    while (n > 0)
    {
        kq = kq * 10 + n % 10;
        n /= 10;
    }
    return kq;
}

bool ktDoiXung(int n)
{
    return n >= 0 && daoNguoc(n) == n;
}
