#ifndef CDATE_H
#define CDATE_H
#include <iostream>
using namespace std;

class CDATE
{
    private:
        int ngay,thang,nam;
    public:
        CDATE();
        CDATE(int d, int m, int y);
        bool NamNhuan() const;
        int ngaytrongthang() const;
        void chuanhoa();
        CDATE operator+(int s);
        CDATE operator-(int s);
        int operator-(const CDATE& other);
        CDATE operator++(int);
        CDATE operator--(int);
        friend istream& operator>>(istream& in, CDATE& d);
        friend ostream& operator<<(ostream& out, const CDATE& d);
};

#endif // CDATE_H
