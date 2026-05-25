#include "PhanSo.h"
#include <iostream>

int main() {
    PHANSO ps1, ps2;// khai báo
    cout << "Nhap phan so thu 1:\n";
    cin >> ps1;// nhập
    cout << "Nhap phan so thu2:\n";
    cin >> ps2;// nhập
    cout << "Hai phan so lan luot: ";
    cout << ps1 << " " << ps2;// xuất phân số vừa nhập
    cout << "\nTong: " << ps1 + ps2;// tổng
    cout << "\nHieu: " << ps1-ps2;// hiệu
    cout << "\nTich: " << ps1*ps2;// tích
    cout << "\nThuong: " << ps1/ps2;// thương
    return 0;
}
