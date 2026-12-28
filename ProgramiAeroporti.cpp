#include<iostream>
#include "Aeroporti.hpp"
using namespace std;
int main(){
    Aeroporti a("Ademi Jashari");
    a.shtypFluturimet();
    cout<<"Muaji me se shumti fluturime eshte: "
        <<a.muajiMeSeShumtiFluturimet()<<endl;
    cout<<"Mesatarja e fluturimeve eshte: "
        <<a.mesatarjaFluturimeve()<<endl;
    return 0;
}