#ifndef PHANSO_H
#define PHANSO_H
#include <iostream>
using namespace std;

class PHANSO
{
    private:
        int tu;
        int mau;
    public:
        void rutGon();
        PHANSO(int t = 0, int m = 1);
        PHANSO operator+(const PHANSO& o) const;
        PHANSO operator-(const PHANSO& o) const;
        PHANSO operator*(const PHANSO& o) const;
        PHANSO operator/(const PHANSO& o) const;
        bool operator==(const PHANSO& o) const;
        bool operator>(const PHANSO& o) const;
        bool operator<(const PHANSO& o) const;
        friend ostream& operator<<(ostream& os, const PHANSO& ps);
        friend istream& operator>>(istream& is, PHANSO& ps);
};

#endif // PHANSO_H
