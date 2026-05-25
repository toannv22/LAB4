#include "CDATE.h"
// constructor
CDATE::CDATE() : ngay(1), thang(1), nam(1) {}
// constructor
CDATE::CDATE(int d, int m, int y) : ngay(d), thang(m), nam(y) {}
// hàm có phải năm nhuận không
bool CDATE::NamNhuan() const {
    return (nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0);
}
// hàm trả số ngày trong tháng
int CDATE::ngaytrongthang() const {
    int days[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
    if (thang == 2 && NamNhuan())
        return 29;
    return days[thang];
}
// hàm chuẩn hóa thời gian
void CDATE::chuanhoa() {
    while (ngay > ngaytrongthang()) {
        ngay -= ngaytrongthang();
        thang++;
        if (thang > 12) {
            thang = 1;
            nam++;
        }
    }
    while (ngay <= 0) {
        thang--;
        if (thang <= 0) {
            thang = 12;
            nam--;
        }
        ngay += ngaytrongthang();
    }
}
// toán tử cộng
CDATE CDATE::operator+(int s) {
    CDATE temp = *this;
    temp.ngay += s;
    temp.chuanhoa();
    return temp;
}
// toán tử trừ
CDATE CDATE::operator-(int s) {
    CDATE temp = *this;
    temp.ngay -= s;
    temp.chuanhoa();
    return temp;
}
// khoảng cách giữa 2 ngày
int CDATE::operator-(const CDATE& other) {
    CDATE temp1 = *this;
    CDATE temp2 = other;
    int count = 0;
    while (temp2.ngay != temp1.ngay || temp2.thang != temp1.thang || temp2.nam != temp1.nam) {
        temp2++;
        count++;
    }
    return count;
}
// toán tử cộng 1 ngày
CDATE CDATE::operator++(int) {
    CDATE temp = *this;
    ngay++;
    chuanhoa();
    return temp;
}
// toán tử trừ 1ngày
CDATE CDATE::operator--(int) {
    CDATE temp = *this;
    ngay--;
    chuanhoa();
    return temp;
}
// toán tử nhập
istream& operator>>(istream& in, CDATE& d) {
    cout << "Nhap ngay: "; in >> d.ngay ;
    cout << "Nhap thang: "; in >> d.thang;
    cout << "Nhap nam: "; in >> d.nam;
    d.chuanhoa();
    return in;
}
// toán tử xuất
ostream& operator<<(ostream& out, const CDATE& d) {
    out << d.ngay << "/" << d.thang << "/" << d.nam;
    return out;
}
