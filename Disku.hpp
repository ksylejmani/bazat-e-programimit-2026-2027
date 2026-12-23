#pragma once
#include<string>
#include<iostream>
using namespace std;
class Disku{
    private:
    string emri;
        float kapaciteti;
        float memoriaEPerdorur=0;
        float fajlliIFundit=0;
    public:
        Disku(){
            cout<<"Jep emrin e diskut: ";
            getline(cin,emri);
            cout<<"Jep kapacitetin e diskut: ";
            cin>>kapaciteti;
        }
        void ruajFajllin(float madhesia){
            if(kapaciteti-memoriaEPerdorur>=madhesia){
                memoriaEPerdorur=memoriaEPerdorur+madhesia;
                fajlliIFundit=madhesia;
            }
            else{
                cout<<"Nuk ka hapesire te lire ne disk!\n";
            }
        }
        void optimizoMemorien(){
            if(memoriaEPerdorur>0){
                memoriaEPerdorur=memoriaEPerdorur-fajlliIFundit/2;
            }
        }
        float memoriaELire(){
            float rez=kapaciteti-memoriaEPerdorur;
            return rez;
        }
        float merrMemorienEPerdorur(){
            return memoriaEPerdorur;
        }
};