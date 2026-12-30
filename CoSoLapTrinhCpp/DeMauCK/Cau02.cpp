// De Mau CK - CSLT - Cau 02
#include <iostream>
using namespace std;
const int MAX_SIZE = 100;

void nhapMang(int a[], int &n);
void xuatMang(const int a[], int n);
long tinhTong(const int a[], int n);
int timXCuoiCung(const int a[], int n, int x);
void inX(const int a[], int n, int x);
void xoaXCuoiCung(int a[], int &n, int x);
int demUocDuong(int n);
int timPTMaxUocDuong(const int a[], int n);
void xuatDayConTangDaiNhat(const int a[], int n);

int main()
{
    // a) Viết các hàm nhập mảng và xuất mảng
    int a[MAX_SIZE], n;
    
    cout << "a)\n";
    nhapMang(a, n);
    xuatMang(a, n);
    
    // b) Viết hàm tính tổng các số chia hết cho 5, nhưng không chia hết cho 2 trong mảng
    cout << "b) Tong = " << tinhTong(a, n) << endl;
    
    // c) Viết hàm kiểm tra 𝑥 có trong mảng hay không? Nếu có, in ra màn hình tất cả vị trí tìm thấy, ngược lại in thông báo “Không tồn tại 𝑥 trong mảng”
    int x;
    cout << "c) Nhap x: ";
    cin >> x;
    inX(a, n, x);
    
    // d) Tiếp theo câu c), xoá vị trí cuối cùng xuất hiện của x trong mảng (nếu có)
    cout << "\nd) Xoa x\n";
    xoaXCuoiCung(a, n, x);
    xuatMang(a, n);
    
    // e) Tìm phần tử có nhiều ước số dương nhất trong mảng. Nếu có nhiều phần tử, lấy phần tử xuất hiện đầu tiên
    cout << "e) Phan tu nhieu uoc duong nhat: " << timPTMaxUocDuong(a, n);
    
    // f) Viết hàm tìm và xuất dãy con tăng liên tiếp dài nhất trong mảng a. Nếu có nhiều dãy có cùng độ dài, xuất dãy xuất hiện đầu tiên
    cout << "\nf) Doan con tang lien tiep, dai nhat:\n";
    xuatDayConTangDaiNhat(a, n);
    return 0;
}


void nhapMang(int a[], int &n) {
    // Nhap SLPT thuc te
    do {
        cout << "n = ";
        cin >> n;
        if (n <= 0 || n > MAX_SIZE)
            cout << "Nhap sai! Nhap lai!\n";
    } while(n <= 0 || n > MAX_SIZE);
    
    // Nhap mang
    for (int i = 0; i < n; i++)
    {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
}

void xuatMang(const int a[], int n) {
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}

long tinhTong(const int a[], int n) {
    long kq = 0;
    for (int i = 0; i < n; i++)
        if (a[i] % 5 == 0 && a[i] % 2 != 0)
            kq += a[i];
    return kq;
}

int timXCuoiCung(const int a[], int n, int x) {
    for (int i = n - 1; i >= 0; i--)
        if (a[i] == x)
            return i;
    return -1;
}

void inX(const int a[], int n, int x) {
    int vtCuoi = timXCuoiCung(a, n, x);
    if (vtCuoi == -1)
        cout << "Khong ton tai " << x << " trong mang!\n";
    else {
        cout << "Cac vi tri tim thay x: ";
        for (int i = 0; i < n; i++) {
            if (a[i] == x)
                cout << i << " ";
        }
    }
}

void xoaXCuoiCung(int a[], int &n, int x) {
    int vtCuoi = timXCuoiCung(a, n, x);
    if (vtCuoi == -1) return;
    for (int i = vtCuoi; i < n - 1; i++)
        a[i] = a[i + 1];
    n--;
}

int demUocDuong(int n) {
    n = n > 0 ? n : -n; // <=> abs(n)
    int demUoc = 0;
    for (int i = 1; i <= n; i++)
        if (n % i == 0) demUoc++;
    return demUoc;
}

int timPTMaxUocDuong(const int a[], int n) {
    int kq = a[0];
    int soUocMax = demUocDuong(a[0]);
    for (int i = 1; i < n; i++) {
        if (demUocDuong(a[i]) > soUocMax) {
            soUocMax = demUocDuong(a[i]);
            kq = a[i];
        }
    }
    return kq;
}

void xuatDayConTangDaiNhat(const int a[], int n) {
    int vtBDMax = 0, lenMax = 1;
    int vtBD = 0, len = 1;
    for (int i = 0; i < n - 1; i++) {
        if (a[i + 1] > a[i])
            len++;
        else {
            vtBD = i + 1;
            len = 1;
        }
        
        if (len > lenMax) {
            lenMax = len;
            vtBDMax = vtBD;
        }
    }
    
    for (int i = vtBDMax; i < vtBDMax + lenMax; i++)
        cout << a[i] << " ";
}
