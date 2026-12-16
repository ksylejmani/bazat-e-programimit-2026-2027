#include<iostream>
#include<string>
using namespace std;
class Kadeti
{
private:
    string emri;
    long long ID;
    int mosha;
public:
    Kadeti();
    Kadeti(string e, long long i, int m);
    int Zanoret();
    int Viti();
    void Gjenerata();
    long long merrID();
    void vendosID(long long i){
        ID=i;
    }
};

Kadeti::Kadeti()
{
    cout<<"Emri i kadetit: ";
    getline(cin,emri);
    cout<<"ID-ja e kadetit: ";
    cin>>ID;
    cout<<"Mosha e kadetit: ";
    cin>>mosha;
}
Kadeti::Kadeti(string e, long long i, int m){
    emri=e;
    ID=i;
    mosha=m;
}
int Kadeti::Zanoret(){
    int rez=0;
    const int k=14;
    char z[k]={'a','A','e','E','\x89','\xD3','i','I','o','O','u','U','y','Y'};
    for(size_t i=0;i<emri.length();i++){
        for (int j=0;j<k;j++){
            if(emri[i]==z[j]){
                rez++;
                break;
            }
        }
    }
    return rez;
}
int Kadeti::Viti(){
    long long n=ID;
    while (n>=100)
    {
        n=n/10;
    }
    return 2000+n;
}
void Kadeti::Gjenerata(){
    if(mosha>=18){
        cout<<"Kadeti eshte me moshe te rritur.\n";
    }
    else{
        cout<<"Kadeti eshte me moshe minore.\n";
    }
}
long long Kadeti::merrID(){
    return ID;
}
int main(){
    Kadeti ka("Lirie Mali",2607181100170,19);
    cout<<"ID-ja: "<<ka.merrID()<<endl;
    cout<<"Numri i zanoreve: "<<ka.Zanoret()<<endl;
    cout<<"Viti: "<<ka.Viti()<<endl;
    ka.Gjenerata();
    return 0;
}