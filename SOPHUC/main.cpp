#include "SOPHUC.h"
#include <iostream>
using namespace std;

int main() {
    SOPHUC a,b;// khai báo
    cout << "Nhap lan luot 2 so phuc:\n";
    cin >> a >> b; // nhập
    cout << "So phuc 1: " << a << endl;// xuất
    cout << "So phuc 2: " << b << endl;
    cout << "Tong: " << a + b << endl;// cộng
    cout << "Hieu: " << a - b << endl;// trừ
    cout << "Tich: " << a * b << endl;// tích
    cout << "Thuong: " << a / b << endl;// thương
    // so sánh hai số phức
    if (a==b){
        cout << "Hai so phuc bang nhau" << endl;
    }
    if (a!=b) {
        cout << "Hai so phuc khac nhau" << endl;
    }
    return 0;
}
