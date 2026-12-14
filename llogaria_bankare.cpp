#include<iostream>
#include<string>
#include<vector>
using namespace std;
class LlogariaBankare{
    private:
        int numri;
        string poseduesi;
        double bilanci;
    public:
        LlogariaBankare(){
            cout<<"Shkruani numrin e llogarise (XK05): ";
            cin>>numri;
            cin.ignore();
            cout<<"Shkruani emrin dhe mbiemrin e poseduesit: ";
            getline(cin,poseduesi);
            cout<<"Shkruani bilancin: ";
            cin>>bilanci;
        }
        LlogariaBankare(int n,string p,double b){
            numri=n;
            poseduesi=p;
            bilanci=b;
        }
        void VendoBilancin(double b){
            bilanci=b;
        }
        double MerrBilancin(){
            return bilanci;
        }
        void Depozito(double shuma){
            if(shuma>0){
                bilanci=bilanci+shuma;
            }
            else{
                cout<<"Shuma per depozitim duhet te jete pozitive!\n";
            }
        }
        void Terheq(double shuma){
            if(shuma<=bilanci){
                bilanci=bilanci-shuma;
                cout<<"Shuma e terhequr eshte "<<shuma<<endl;
                cout<<"Shuma e mbetur ne bilancin tuaj eshte "<<bilanci<<endl;
            }else{
                cout<<"Nuk keni bilanc te mjaftueshem per terheqjen e shumes "<<shuma<<endl;
            }
        }
        string Banka(){
            string bankat[]={"ProCredit","BPB","Banka Ekonomike","Raiffeisen Bank","NLB","BKT","TEB"};
            int i=numri;
            while (i>=100)
            {
                i=i/10;
            }
            if(i<11 || i>17){
                return "E panjohur";
            }
            string rez=bankat[i-11];
            return rez;
        }
        void BilanciTekst(){
            int centet=(int)(bilanci*100+0.5);
            int pjesa1=centet/100;
            int pjesa2=centet%100;
            string numrat[]={"zero","nje","dy","tre","kater","pese","gjashte","shtate","tete","nente"};
            vector<int> p1;
            int i=pjesa1;
            while (i>0)
            {
                int shifra=i%10;
                p1.push_back(shifra);
                i=i/10;
            }
            if(pjesa1==0){
                p1.push_back(0);
            }
            cout<<"Bilanci si tekst: ";
            for(int i=p1.size()-1;i>=0;i--){
                cout<<numrat[p1[i]]<<" ";
            }
            cout<<". ";
            cout<<numrat[pjesa2/10]<<" "<<numrat[pjesa2%10]<<endl;
        }


};
int main(){
    LlogariaBankare llb(12225588,"Filane Aliu",105.35);
    llb.Depozito(10);
    cout<<"Banka: "<<llb.Banka()<<endl;
    llb.BilanciTekst();
    return 0;
}