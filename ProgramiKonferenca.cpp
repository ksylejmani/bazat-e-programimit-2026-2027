#include<iostream>
#include<string>
using namespace std;
struct Konferenca
{
    string emri;
    int nr_pjesemarresve, nr_prezantuesve;
    int NumroFjalet(){
        int rez=0;
        for(int i=0;i<emri.length();i++){
            if(emri[i]==' '){
                rez++;
            }
        }
        return rez+1; // Plus nje, sepse numri i fjaleve eshte per nje me i madh se numri i hapesirave
    }
    void Krahaso(){
        if(nr_pjesemarresve>nr_prezantuesve){
            cout<<"Numri i pjesemarresve eshte me i madh se numri i prezantuesve\n";
        }
        else if (nr_prezantuesve>nr_pjesemarresve){
            cout<<"Numri i prezantuesve eshte me i madh se numri i pjesemarresve\n";
        }
        else{
            cout<<"Numri i prezantuesve dhe i pjesemarresve eshte i barabarte\n";
        }
    }
    int NumriShifrave(int numri){
        int rez=0;
        int i=numri;
        while (i>0)
        {
            rez++;
            i=i/10;
        }
        return rez;
    }
    void NumroShkronjat(int & bashktinglloret, int & zanoret){
        bashktinglloret=0;zanoret=0;
        int hapesirat=0;
        const int m=14;
        const char te_gjitha_zanoret[m]={'a','A','e','E','\x89','\xCB','i','I','o','O','u','U','y','Y'};
        for(int i=0;i<emri.length();i++){
            if(emri[i]==' '){
                hapesirat++;
                continue;
            }
            for(int j=0;j<m;j++){
                if(emri[i]==te_gjitha_zanoret[j]){
                    zanoret++;
                    break;
                }
            }
        }
        bashktinglloret=emri.length()-zanoret-hapesirat;
    }
    
};

int main(){
    Konferenca k;
    k.emri="Practice and Theory of Automated Timetabling";
    k.nr_pjesemarresve=120;
    k.nr_prezantuesve=75;
    cout<<"Numri i fjaleve eshte: "<<k.NumroFjalet()<<endl;
    k.Krahaso();
    cout<<"Numri i shifrave per pjesemarresit eshte: "<<k.NumriShifrave(k.nr_pjesemarresve)<<endl;
    cout<<"Numri i shifrave per prezantuesit eshte: "<<k.NumriShifrave(k.nr_prezantuesve)<<endl;
    int b,z;
    k.NumroShkronjat(b,z);
    cout<<"Numri i bashketingelloreve eshte: "<<b<<endl;
    cout<<"Numri i zanoreve eshte: "<<z<<endl;
    return 0;
}