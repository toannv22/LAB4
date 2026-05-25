#include "PHANSO.h"
//tìm ước chung lớn nhất
int UCLN(int a, int b) {
    a = abs(a); b = abs(b);
    while (b != 0) {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}
// hàm rút gọn
void PHANSO::rutGon() {
    if (mau == 0) return;
    if (mau < 0) { tu = -tu; mau = -mau; }
    int ucln = UCLN(tu, mau);
    tu /= ucln;
    mau /= ucln;
}
// constructor
PHANSO::PHANSO(int t, int m) : tu(t), mau(m) {
    if (mau == 0) mau = 1;
    rutGon();
}
// toán tử cộng
PHANSO PHANSO::operator+(const PHANSO& o) const {
    return PHANSO(tu * o.mau + o.tu * mau, mau * o.mau);
}
// toán tử trừ
PHANSO PHANSO::operator-(const PHANSO& o) const {
    return PHANSO(tu * o.mau - o.tu * mau, mau * o.mau);
}
// toán tử nhân
PHANSO PHANSO::operator*(const PHANSO& o) const {
    return PHANSO(tu * o.tu, mau * o.mau);
}
// toán tử chia
PHANSO PHANSO::operator/(const PHANSO& o) const {
    return PHANSO(tu * o.mau, mau * o.tu);
}
// toán từ bằng
bool PHANSO::operator==(const PHANSO& o) const {
    return (tu == o.tu && mau == o.mau);
}
// toán tử lớn hơn
bool PHANSO::operator>(const PHANSO& o) const {
    return (double)tu / mau > (double)o.tu / o.mau;
}
// toán tử bé hơn
bool PHANSO::operator<(const PHANSO& o) const {
    return (double)tu / mau < (double)o.tu / o.mau;
}
// toán từ xuất
ostream& operator<<(ostream& os, const PHANSO& ps) {
    if (ps.mau == 1) os << ps.tu;
    else os << ps.tu << "/" << ps.mau;
    return os;
}
// toán tử nhập
istream& operator>>(istream& is, PHANSO& ps) {
    cout << "Nhap tu: "; is >> ps.tu;
    do {
        cout << "Nhap mau (khac 0): "; is >> ps.mau;
    } while (ps.mau == 0);
    ps.rutGon();
    return is;
}
