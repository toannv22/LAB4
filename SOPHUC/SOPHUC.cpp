#include "SOPHUC.h"
#include <iostream>
using namespace std;

// constructor
SOPHUC::SOPHUC(double a, double b) : thuc(a), ao(b) {}
// toán tử cộng
SOPHUC SOPHUC::operator+(const SOPHUC& o){
    SOPHUC kq;
    kq.thuc=thuc+o.thuc;
    kq.ao=ao+o.ao;
    return kq;
}
// toán tử trừ
SOPHUC SOPHUC::operator-(const SOPHUC& o){
    SOPHUC kq;
    kq.thuc=thuc-o.thuc;
    kq.ao=ao-o.ao;
    return kq;
}
// toán tử nhân
SOPHUC SOPHUC::operator*(const SOPHUC& o){
    SOPHUC kq;
    kq.thuc=thuc*o.thuc-ao*o.ao;
    kq.ao=thuc*o.ao+ao*o.thuc;
    return kq;
}
// toán tử chia
SOPHUC SOPHUC::operator/(const SOPHUC& o){
    SOPHUC kq;
    kq.thuc=(thuc * o.thuc + ao * o.ao) / (o.thuc * o.thuc + o.ao * o.ao);
    kq.ao=(ao * o.thuc - thuc * o.ao) / (o.thuc * o.thuc + o.ao * o.ao);
    return kq;
}
// toán tử bằng
bool SOPHUC::operator==(const SOPHUC& o){
    return (thuc == o.thuc && ao == o.ao);
}
// toán tử khác
bool SOPHUC::operator!=(const SOPHUC& o){
    return (thuc != o.thuc || ao != o.ao);
}
// toán tử xuất
ostream& operator<<(ostream& os,const SOPHUC& o){
    os << o.thuc;
    if (o.ao >= 0) os << " + " << o.ao << "i";
    else os << " - " << abs(o.ao) << "i";
    return os;
}
// toán tử xuất
istream& operator>>(istream& is,SOPHUC& o){
    cout << "Nhap phan thuc: "; is >> o.thuc;
    cout << "Nhap phan ao: "; is >> o.ao;
    return is;
}
