#include<iostream>
#include "Disku.hpp"
using namespace std;
int main(){
    Disku d;
    d.ruajFajllin(30);
    d.ruajFajllin(50);
    d.ruajFajllin(40);
    d.optimizoMemorien();
    cout<<"Memoria e lire: "<<d.memoriaELire()<<endl;
    cout<<"Memoria e perdorur: "<<d.merrMemorienEPerdorur()<<endl;
    return 0;
}
