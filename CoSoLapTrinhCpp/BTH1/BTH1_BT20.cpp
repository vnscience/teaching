// BTH1 - Bai 20: Hoa don mua hang
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    string tenHang;
    int soLuong;
    double donGia;
    cout << "Nhap ten mat hang: ";
    getline(cin, tenHang);
    cout << "Nhap so luong: ";
    cin >> soLuong;
    cout << "Nhap don gia: ";
    cin >> donGia;

    const double VAT = 0.08;
    double thanhTien = soLuong * donGia;
    double thue = thanhTien * VAT;
    double tongTien = thanhTien + thue;

    cout << fixed << setprecision(0);
    cout << "========================================" << endl;
    cout << "|            HOA DON MUA HANG          |" << endl;
    cout << "========================================" << endl;
    cout << "| Ten hang\t: " << tenHang << endl;
    cout << "| So luong\t: " << soLuong << endl;
    cout << "| Don gia\t: " << donGia << " d" << endl;
    cout << "----------------------------------------" << endl;
    cout << "| Thanh tien\t: " << thanhTien << " d" << endl;
    cout << "| Thue VAT 8%\t: " << thue << " d" << endl;
    cout << "----------------------------------------" << endl;
    cout << "| TONG TIEN\t: " << tongTien << " d" << endl;
    cout << "========================================" << endl;
    return 0;
}
