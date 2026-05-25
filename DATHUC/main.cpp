#include <iostream>
#include "DATHUC.h"
using namespace std;

int main(){
    DATHUC a,b;// khai báo
    cout << "Nhap lan luot 2 da thuc:\n";
    cin >> a >> b;// nhập
    cout << "Da thuc thu 1: " << a;// xuất
    cout << "\nDa thuc thu 2: " << b;
    cout << "\nTong 2 da thuc: " << a+b;// tổng 2 đa thức
    cout << "\nHieu 2 da thuc: " << a-b;// hiệu 2 đa thức
    cout << "\nNhap x: ";
    float x; cin >> x;
    // tính giá trị
    cout << "Gia tri cua 2 da thuc voi x = " << x << " lan luot: " << a(x) << " " << b(x);
    return 0;
}
