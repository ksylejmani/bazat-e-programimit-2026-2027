#pragma once
#include <string>
#include<iostream>
using namespace std;
const int NF=12;
string muajet[NF]={"Janar","Shkurt", "Mars", "Prill",
            "Maj", "Qershor","Korrik","Gusht","Shtator","Tetor", "Nentor",
            "Dhjetor"};
class Aeroporti{
    private:
        string emri;
        int fluturimet[NF];
    public:
        void inicializoFluturimet(){
            for(int i=0;i<NF;i++){
                cout<<"Shkruaj numrin e fluturimeve per muajin "
                    <<i+1<<":";
                cin>>fluturimet[i];
            }
        }
        Aeroporti(string _emri){
            emri=_emri;
            // ose this->emri=_emri;
            this->inicializoFluturimet();
        }
        void shtypFluturimet(){
            cout<<"Ne vijim jane fluturimet per cdo muaj:\n";
            for(int i=0;i<NF;i++){
                cout<<"Muaji "<<muajet[i]<<":" <<fluturimet[i]<<endl;
            }
        }
        string muajiMeSeShumtiFluturimet(){
            int vleraMax=fluturimet[0];
            int indeksiMax=0;
            for(int i=1;i<NF;i++){
                if(fluturimet[i]>vleraMax){
                    vleraMax=fluturimet[i];
                    indeksiMax=i;
                }
            }
            return muajet[indeksiMax];
        }
        float mesatarjaFluturimeve(){
            int shuma=0;
            for(int i=0;i<NF;i++){
                shuma+=fluturimet[i];
            }
            return (float)shuma/NF;
        }
};