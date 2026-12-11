// FIT4003 - Tuan 2: Tinh hoa don ban hang
// Sinh vien: Phan Anh Tai - MSSV: 2071020166 - Lop: 20-05
#include <iomanip>
#include <iostream>
using namespace std;

int main() {
    const double VAT = 0.08;  // Thue suat VAT 8%

    int soLuong;    // q: so luong, hop le tu 1 den 100
    double donGia;  // p: don gia, khong am

    cout << "Nhap so luong q (1-100): ";
    cin >> soLuong;
    cout << "Nhap don gia p (>= 0): ";
    cin >> donGia;

    double tamTinh = soLuong * donGia;    // S = q * p
    double tienVAT = tamTinh * VAT;       // tien thue = S * 8%
    double tongTien = tamTinh + tienVAT;  // T = S + tien thue

    cout << fixed << setprecision(2);
    cout << "Tam tinh S : " << tamTinh << '\n';
    cout << "Thue VAT   : " << tienVAT << '\n';
    cout << "Tong tien T: " << tongTien << '\n';

    return 0;
