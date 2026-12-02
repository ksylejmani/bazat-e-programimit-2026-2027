#include<iostream>
#include<iomanip>
using namespace std;
void shuma(double vargu[], int m, int & sp,double & sjp, double & s, double & avg){
    sp=0; sjp=0;
    for(int i=0;i<m;i++){
        int p=(int)vargu[i];
        sp=sp+p;
        double jp=vargu[i]-p;
        sjp+=jp;
    }
    s=sp+sjp;
    avg=s/m;
}
int main(){
    const int m=7;
    double vargu[m]={1.25,2.4,0.6,1.7,2.9,0.4,5.2};
    int sp; double sjp,s,avg;
    shuma(vargu,m,sp,sjp,s,avg);
    cout<<"Shume e pjeses se plote te numrave eshte: "<<sp<<endl;
    cout<<"Shume e pjeses se jo te plote te numrave eshte: "<<sjp<<endl;
    cout<<"Shuma e numrave eshte: "<<s<<endl;
    cout<<"Mesatarja e numrave eshte: "<<setprecision(1)<<fixed<<avg<<endl;
    return 0;
}