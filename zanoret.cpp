#include<iostream>
#include<string>
using namespace std;
int NumroZanoret(string teksti){
    const int m=14;
    char zanoret[m]={'a','A', 'e','E','\x89','\xD3','i','I','o','O','u','U','y','Y'};
    int c=0;
    for(int i=0;i<teksti.length();i++){
        for(int j=0;j<m;j++){
            cout<<"TEST\n"; // O-> 10 + 8*14 + 2i -> 14 + 2e-> 6 + o->9 
            if(teksti[i]==zanoret[j]){
                c++;
                break;
            }
        }
    }
    return c;
}

int main(){
    string teksti="Olti dhe Leoni";
    // cout<<"Shkruaje nje tekst: ";
    // getline(cin,teksti);
    cout<<"Numri i zanoreve ne tekstin "
        <<teksti<<" eshte: "
        <<NumroZanoret(teksti)<<endl;
    return 0;
}