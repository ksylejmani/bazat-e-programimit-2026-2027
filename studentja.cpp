#include <iostream>
#include <string>
using namespace std;
// string  shkronjat_me_dy_simbole[]={"Dh","Gj","Ll","Nj","Rr","Sh","Th","Xh","Zh"};
const int n = 9;
char shkronjat_me_dy_simbole_1[n] = {'D', 'G', 'L', 'N', 'R', 'S', 'T', 'X', 'Z'};
char shkronjat_me_dy_simbole_2[n] = {'h', 'j', 'l', 'j', 'r', 'h', 'h', 'h', 'h'};
struct studentja
{
    string emri;
    int mosha;
    double mesatarja;
    int GjejIndeksinEHapesires(string teksti)
    {
        int indeksi = -1;
        for (int i = 0; i < teksti.length(); i++)
        {
            if (teksti[i] == ' ')
            {
                indeksi = i;
                break;
            }
        }
        return indeksi;
    }
    void ShtypShkronjenEDyte(int fillimi)
    {
        for (int i = 0; i < n; i++)
        {
            if (emri[fillimi] == shkronjat_me_dy_simbole_1[i])
            {
                if (emri[fillimi+1] == shkronjat_me_dy_simbole_2[i])
                {
                    cout << emri[fillimi+1];
                }
            }
        }
    }
    void ShtypInicialet()
    {
        cout << emri[0];
        ShtypShkronjenEDyte(0);
        cout << ". ";

        int indeksi_hapesires = GjejIndeksinEHapesires(emri);
        cout << emri[indeksi_hapesires + 1];
        ShtypShkronjenEDyte(indeksi_hapesires+1);
        cout << "." << endl;
    }
    void MoshaMeShkronja(){
        const string numrat[]={"zero","nje","dy","tre","kater","pese","gjashte","shtate","tete","nente"};
        int numri=mosha;
        int djathtas, mes, majtas;
        djathtas=numri%10;
        numri=numri/10;
        mes=numri%10;
        numri=numri/10;
        majtas=numri%10;
        numri=numri/10;
        if(majtas!=0){
            cout<<numrat[majtas]<<" ";
        }
        if(mes!=0 || majtas!=0){
            cout<<numrat[mes]<<" ";
        }
        cout<<numrat[djathtas]<<endl;
    }
};

int main()
{
    studentja s;
    s.emri = "Dhurata Gjokaj";
    s.mosha = 8;
    s.ShtypInicialet();
    s.MoshaMeShkronja();

    return 0;
}