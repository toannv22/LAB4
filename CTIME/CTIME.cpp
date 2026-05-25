#include "CTIME.h"
#include <bits/stdc++.h>
using namespace std;
//constructor
CTIME::CTIME(int h, int m, int s) {
    gio = h;
    phut = m;
    giay = s;
}
// toán tử cộng
CTIME CTIME::operator+(int s) const {
    CTIME res;
    int tong = gio * 3600 + phut * 60 + giay;
    tong = (tong + s) % 86400;
    res.gio = tong / 3600;
    tong %= 3600;
    res.phut = tong / 60;
    res.giay = tong % 60;
    return res;
}// toán tử trừ
CTIME CTIME::operator-(int s) const {
    CTIME res;
    int tgiay;
    tgiay=gio*3600 + phut*60 + giay;
    tgiay=tgiay-s;
    if (tgiay < 0) tgiay=tgiay+86400;
    res.gio=tgiay/3600;
    tgiay=tgiay%3600;
    res.phut=tgiay/60;
    tgiay=tgiay%60;
    res.giay=tgiay;
    return res;
}
//toán tử cộng 1
CTIME CTIME::operator++(int) {
    CTIME temp = *this;
    *this = *this + 1;
    return temp;
}
// toán tử trừ 1
CTIME CTIME::operator--(int) {
    CTIME temp = *this;
    *this = *this - 1;
    return temp;
}
// toán tử xuất
ostream& operator<<(ostream& os, const CTIME& t) {
    os << setfill('0') << setw(2) << t.gio << ":"
       << setfill('0') << setw(2) << t.phut << ":"
       << setfill('0') << setw(2) << t.giay;
    return os;
}
// toán tử nhập
istream& operator>>(istream& is, CTIME& t) {
    cout << "Nhap gio: "; is >> t.gio;
    cout << "Nhap phut: "; is >> t.phut;
    cout << "Nhap giay: "; is >> t.giay;
    return is;
}
