#ifndef CTIME_H
#define CTIME_H
#include <iostream>
using namespace std;


class CTIME
{
    private:
        int gio,phut,giay;
    public:
        CTIME(int h = 0, int m = 0, int s = 0);
        CTIME operator+(int s) const;
        CTIME operator-(int s) const;
        CTIME operator++(int);
        CTIME operator--(int);
        friend ostream& operator<<(ostream& os, const CTIME& t);
        friend istream& operator>>(istream& is, CTIME& t);
};

#endif // CTIME_H
