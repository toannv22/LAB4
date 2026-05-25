#include "DATHUC.h"
#include <bits/stdc++.h>
using namespace std;
// constructor
DATHUC::DATHUC(){
    bac=0;
    heso=NULL;
}
// toán tử cộng
DATHUC DATHUC::operator+(const DATHUC &dt){
    DATHUC res;
    res.bac=max(bac,dt.bac);
    res.heso=new float[res.bac+1];
    for (int i=res.bac;i>=0;i--){
        float a = (i<=bac) ? heso[i] : 0;
        float b = (i<=dt.bac) ? dt.heso[i] : 0;
        res.heso[i]=a+b;
    }
    return res;
}// toán tử trừ
DATHUC DATHUC::operator-(const DATHUC &dt){
    DATHUC res;
    res.bac=max(bac,dt.bac);
    res.heso=new float[res.bac+1];
    for (int i=res.bac;i>=0;i--){
        float a= (i<=bac) ? heso[i] : 0;
        float b= (i<=dt.bac) ? dt.heso[i] : 0;
        res.heso[i]=a-b;
    }
    return res;
}
// toán tử tính giá trị đa thức
float DATHUC::operator()(float x){
    float kq;
    for (int i=bac;i>=0;i--){
        kq+=heso[i]*pow(x,i);
    }
    return kq;
}
// toán tử xuất
ostream& operator<< (ostream& os, const DATHUC& dt){
    for (int i=dt.bac;i>=0;i--){
        os << dt.heso[i];
        if (i>0){
            os << "x^" << i << " + ";
        }
    }
    return os;
}
// toán tử nhập
istream& operator>> (istream& is, DATHUC& dt){
    cout << "Nhap bac da thuc:";
    is >> dt.bac;
    cout << "Nhap lan luot he so:\n";
    dt.heso = new float[dt.bac+1];
    for (int i=dt.bac;i>=0;i--){
        is >> dt.heso[i];
    }
    return is;
}
