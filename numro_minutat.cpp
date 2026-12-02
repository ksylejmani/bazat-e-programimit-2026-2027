#include<iostream>
#include<iomanip>
using namespace std;
void llogarit_minutat(int viti_fillestar, int viti_final){
    for(int v=viti_fillestar;v<=viti_final;v++){
        int nd,nm;
        bool IBrishte=false;
        if((v%400==0)||(v%4==0 && (v%100!=0))){
            nd=366;
            IBrishte=true;
        }else{
            nd=365;
        }
        nm=nd*24*60;
        cout<<"Viti: "<<v<<endl;
        cout<<"Numri i minutave: "<<nm<<endl;
        (IBrishte)?(cout<<"Viti eshte i brishte\n"):(cout<<"Viti nuk eshte i brishte\n");
    }
}
int main(){
    int vfill=2020,vfin=2026;
    llogarit_minutat(vfill,vfin);
    return 0;
}