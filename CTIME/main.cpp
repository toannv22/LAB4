#include <iostream>
#include "CTIME.h"
using namespace std;

int main(){
    CTIME a;// khai báo
    cout << "Nhap vao gio phut giay:\n";
    cin >> a;// nhập
    cout << "Time vua nhap: " << a ;
    int t;
    cout << "\nNhap so giay de tinh toan:";// nhập số giây để cộng trừ
    cin >> t;
    cout << "Time sau khi cong " << t << " giay: " << a+t;// cộng
    cout << "\nTime sau khi tru " << t << " giay: " << a-t;// trừ
    a++;
    cout << "\nTime sau khi cong 1 giay: " << a;// cộng 1 giây
    a--;
    a--;
    cout << "\nTime sau khi tru 1 giay: " << a;// trừ 1 giây
    return 0;
}
