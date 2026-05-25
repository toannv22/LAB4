#include <iostream>
using namespace std;
#include "CDATE.h"

int main(){
    CDATE d1,d2;// khai báo
    cout << "Nhap lan luot 2 ngay:\n";
    cin >> d1 >> d2;// nhập
    cout << "2 ngay vua nhap: ";
    cout << d1 << " " << d2 ;// xuất
    cout << "\nKhoang cach giua 2 ngay: " << d1-d2;// khoảng cách giữa 2 ngày
    cout << "\nNhap so ngay de tinh toan: ";
    int k; cin >> k;
    cout << "\nDate sau khi cong " << k << " ngay: " << d1+k << " " << d2+k;// cộng k ngày
    cout << "\nDate sau khi tru " << k << " ngay: " << d1-k << " " << d2-k;// trừ k ngày
    d1++;
    cout << "\nDate1 sau khi cong 1 ngay: " << d1;// cộng 1 ngày
    d1--;
    d1--;
    cout << "\nDate1 sau khi tru 1 ngay: " << d1;// trừ 1 ngày
    return 0;
}
