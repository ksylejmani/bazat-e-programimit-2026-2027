#include<iostream>
#include<string>
using namespace std;
class Parkingu{
    protected:
        string emri;
        int kapaciteti;
        int veturaTeParkuara=0;
        int hyrjetEDites=0;
    public:
        Parkingu(string _emri, int _kapaciteti){
            this->emri=_emri; // ose emri=_emri; 
            kapaciteti=_kapaciteti;
        }
        bool parkoVeturen(){
            bool rez;
            if(veturaTeParkuara<kapaciteti){
                veturaTeParkuara++;
                hyrjetEDites++;
                rez=true;
            }
            else{
                rez=false;
            }
            return rez;
        }
        void largoVeturen(){
            if(veturaTeParkuara>0){
                veturaTeParkuara--;
            }
            else{
                cout<<"Nuk ka asnje veture te parkuar!\n";
            }
        }
        float perqindjaEZene(){
            float rez=(float)veturaTeParkuara/kapaciteti*100;
            return rez;
        }
        bool eshteMbiGjysmen(){
            bool rez=false;
            if(veturaTeParkuara>kapaciteti/2.0){
                rez=true;
            }
            return rez;
        }
};
class ParkinguIAutorizuar:public Parkingu{
    private:
        string shkurtesa_e_targave;
        int limiti_per_kontrolle;
    public:
        ParkinguIAutorizuar(string _emri, int _kapaciteti, string _shkurtesa_e_targave,
        int _limiti_per_kontrolle):Parkingu(_emri,_kapaciteti){
                shkurtesa_e_targave=_shkurtesa_e_targave;
                this->limiti_per_kontrolle=_limiti_per_kontrolle;
            }
        void kontrolloLimitin(){
            if(this->hyrjetEDites>this->limiti_per_kontrolle){
                cout<<"Shiko kamerat e sigurise!\n";
            }
        }

};
int main(){
    Parkingu p("Te Qafa",8);
    p.parkoVeturen();
    p.parkoVeturen();
    p.parkoVeturen();
    p.parkoVeturen();
    p.parkoVeturen();
    cout<<"Perqindja e zene: "<<p.perqindjaEZene()<<"%"<<endl;
    cout<<"Eshte mbi gjysmen: "<<p.eshteMbiGjysmen()<<endl;
    p.largoVeturen();
    p.largoVeturen();
    cout<<"Perqindja e zene: "<<p.perqindjaEZene()<<"%"<<endl;
    cout<<"Eshte mbi gjysmen: "<<p.eshteMbiGjysmen()<<endl;
    ParkinguIAutorizuar pa("Te Parlamenti",5,"4z",10);
    
    pa.parkoVeturen();
    pa.parkoVeturen();
    pa.parkoVeturen();
    pa.parkoVeturen();

    pa.largoVeturen();
    pa.largoVeturen();
    pa.largoVeturen();
    pa.largoVeturen();

    pa.parkoVeturen();
    pa.parkoVeturen();
    pa.parkoVeturen();
    pa.parkoVeturen();

    pa.largoVeturen();
    pa.largoVeturen();
    pa.largoVeturen();
    
    pa.parkoVeturen();


    pa.kontrolloLimitin();

    return 0;
}