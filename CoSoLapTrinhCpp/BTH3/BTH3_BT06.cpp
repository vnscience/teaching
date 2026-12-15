// BTH3 - Bai 06: Truyen tham tri, tham chieu, pham vi bien
#include <iostream>
using namespace std;

int g = 1;                                   // bien toan cuc

void f1(int x);
void f2(int &x);
void hoanViSai(int a, int b);
void hoanVi(int &a, int &b);

int main()
{
    int a = 5, b = 5;
    f1(a);
    f2(b);
    cout << a << " " << b << " " << g << endl;   // 5 15 3
    {
        int g = 100;                             // bien cuc bo che bien toan cuc
        cout << g << endl;                       // 100
    }
    cout << g << endl;                           // 3

    // Kiem tra ham hoan vi
    int x = 1, y = 2;
    hoanViSai(x, y);
    cout << "Sau hoanViSai(int a, int b): x = " << x << ", y = " << y << endl;
    hoanVi(x, y);
    cout << "Sau hoanVi(int &a, int &b):  x = " << x << ", y = " << y << endl;
    return 0;
}

void f1(int x) { x += 10; g++; }   // x la BAN SAO cua a -> a khong doi; g tang len 2
void f2(int &x) { x += 10; g++; }  // x la BI DANH cua b -> b = 15; g tang len 3

void hoanViSai(int a, int b)
{
    int t = a; a = b; b = t;       // chi doi cho hai ban sao cuc bo
}

void hoanVi(int &a, int &b)
{
    int t = a; a = b; b = t;       // doi cho truc tiep tren bien goc
}

/*
    Ket qua:
    5 15 3
    100
    3
    Giai thich:
    - f1 nhan tham tri: x la ban sao cua a, thay doi x khong anh huong a -> a = 5.
    - f2 nhan tham chieu: x chinh la b nen b = 5 + 10 = 15.
    - Moi lan goi f1/f2 deu tang bien toan cuc g: 1 -> 2 -> 3.
    - Trong khoi { }, "int g = 100" la bien cuc bo cung ten, che (shadow) bien
      toan cuc nen in 100; ra khoi khoi, bien cuc bo bi huy, g toan cuc van = 3.
    - hoanVi(int a, int b) khong hoan doi duoc vi a, b chi la ban sao cua doi so;
      ham doi cho hai ban sao roi huy chung khi ket thuc, bien goc khong doi.
      Phai dung tham chieu (int &a, int &b) de thao tac tren chinh bien goc.
*/
