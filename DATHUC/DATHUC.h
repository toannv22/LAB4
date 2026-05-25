#ifndef DATHUC_H
#define DATHUC_H
#include <iostream>
using namespace std;

class DATHUC
{
    private:
        int bac;
        float *heso;
    public:
        DATHUC();
        DATHUC operator+(const DATHUC &dt);
        DATHUC operator-(const DATHUC &dt);
        float operator()(float x);
        friend ostream& operator<< (ostream& os, const DATHUC& dt);
        friend istream& operator>> (istream& is, DATHUC& dt);
};

#endif // DATHUC_H
