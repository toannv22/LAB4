#ifndef SOPHUC_H
#define SOPHUC_H
#include <iostream>
using namespace std;


class SOPHUC
{
    private:
        double thuc;
        double ao;
    public:
        SOPHUC(double a=0, double b=0);
        SOPHUC operator+(const SOPHUC& o);
        SOPHUC operator-(const SOPHUC& o);
        SOPHUC operator*(const SOPHUC& o);
        SOPHUC operator/(const SOPHUC& o);
        bool operator==(const SOPHUC& o);
        bool operator!=(const SOPHUC& o);
        friend ostream& operator<<(ostream& os,const SOPHUC& o);
        friend istream& operator>>(istream& is,SOPHUC& o);
};

#endif // SOPHUC_H
