#include <iostream>
#include <string>
using namespace std;

class Dokumenti {
protected:
    int numriKaraktereve;
    string lloji;
    string emri;
    int madhesiaFaqesNeKaraktere;

public:
    Dokumenti(string _lloji, string _emri, int _madhesiaFaqesNeKaraktere) {
        this->lloji = _lloji;
        this->emri = _emri;
        this->madhesiaFaqesNeKaraktere = _madhesiaFaqesNeKaraktere;
        numriKaraktereve = 0;
    }

    void shtoTekst(int nrKaraktereve) {
        if (nrKaraktereve > 0) {
            numriKaraktereve += nrKaraktereve;
        }
    }

    string merrEmrin() {
        return emri + "." + lloji;
    }

    int merrNumrinEFaqeve() {
        int rezultati = numriKaraktereve / madhesiaFaqesNeKaraktere;

        if (numriKaraktereve % madhesiaFaqesNeKaraktere > 0) {
            rezultati++;
        }

        return rezultati;
    }

    void fshiFaqen() {
        if (numriKaraktereve > 0) {
            if (numriKaraktereve < madhesiaFaqesNeKaraktere) {
                numriKaraktereve = 0;
            } else {
                numriKaraktereve -= madhesiaFaqesNeKaraktere;
            }
        }
    }
};

class DokumentiMjekesor : public Dokumenti {
private:
    string pacienti;
    string mjeku;
    string diagnoza;
    bool referimiTeSpecialisti;

public:
    DokumentiMjekesor(string _lloji, string _emri,
                      int _madhesiaFaqesNeKaraktere,
                      string _pacienti, string _mjeku,
                      string _diagnoza, bool _referimiTeSpecialisti)
        : Dokumenti(_lloji, _emri, _madhesiaFaqesNeKaraktere) {

        this->pacienti = _pacienti;
        this->mjeku = _mjeku;
        this->diagnoza = _diagnoza;
        this->referimiTeSpecialisti = _referimiTeSpecialisti;
    }

    int merrNumrinEKarakterevePacientMjekDiagnoze() {
        return pacienti.length() + mjeku.length() + diagnoza.length();
    }

    int gjejNumrinEFjaleveNeDiagnoze() {
        if (diagnoza.empty()) {
            return 0;
        }

        int numriFjaleve = 1;

        for (int i = 0; i < diagnoza.length(); i++) {
            if (diagnoza[i] == ' ') {
                numriFjaleve++;
            }
        }

        return numriFjaleve;
    }
};

int main() {
    Dokumenti dok("Mjekesor", "Raport", 150);

    dok.shtoTekst(400);

    cout << "Emri i dokumentit: "
         << dok.merrEmrin() << endl;

    cout << "Numri i faqeve: "
         << dok.merrNumrinEFaqeve() << endl;

    dok.fshiFaqen();

    cout << "Numri i faqeve pas fshirjes: "
         << dok.merrNumrinEFaqeve() << endl;

    DokumentiMjekesor dokMjekesor(
        "Mjekesor",
        "QKMF",
        150,
        "Filan Fisteku",
        "Filane Fisteku",
        "Infectio acuta viarum respiratoriarum superiorum",
        false
    );

    cout << "Numri i përgjithshëm i karaktereve: "
         << dokMjekesor.merrNumrinEKarakterevePacientMjekDiagnoze()
         << endl;

    cout << "Numri i fjalëve në diagnozë: "
         << dokMjekesor.gjejNumrinEFjaleveNeDiagnoze()
         << endl;

    return 0;
}