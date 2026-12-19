#include <iostream>
#include <limits>
#include "../include/parkzone.h"

using namespace std;

void shfaqMenune() {
    cout << "\n====================================\n";
    cout << "          PARKZONE\n";
    cout << "  Sistemi i menaxhimit te parkingut\n";
    cout << "====================================\n";
    cout << "1. Regjistro hyrjen e vetures\n";
    cout << "2. Regjistro daljen e vetures\n";
    cout << "3. Shfaq vendet e parkingut\n";
    cout << "4. Kerko veturen sipas targes\n";
    cout << "5. Shfaq raportin\n";
    cout << "0. Dil nga programi\n";
    cout << "====================================\n";
    cout << "Zgjedhja juaj: ";
}

void shfaqVendet(const vector<Vetura>& veturat) {
    cout << "\n--- Gjendja e parkingut ---\n";

    for (int vendi = 1; vendi <= MAX_VENDE; vendi++) {
        bool iZene = false;
        string targa;

        for (const Vetura& vetura : veturat) {
            if (vetura.aktive && vetura.vendi == vendi) {
                iZene = true;
                targa = vetura.targa;
                break;
            }
        }

        cout << "Vendi " << vendi << ": ";

        if (iZene) {
            cout << "I zene - Targa: " << targa << endl;
        } else {
            cout << "I lire" << endl;
        }
    }
}

int main() {
    vector<Vetura> veturat;
    int zgjedhja;

    // Leximi i të dhënave të ruajtura më parë
    lexoNgaFajlli(veturat);

    do {
        shfaqMenune();

        cin >> zgjedhja;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "\nZgjedhje e pavlefshme!\n";
            continue;
        }

        switch (zgjedhja) {
            case 1:
                regjistroHyrjen(veturat);
                break;

            case 2:
                regjistroDaljen(veturat);
                break;

            case 3:
                shfaqVendet(veturat);
                break;

            case 4:
                kerkoVeturen(veturat);
                break;

            case 5:
                shfaqRaportin(veturat);
                break;

            case 0:
                ruajNeFajll(veturat);
                cout << "\nTe dhenat u ruajten me sukses.\n";
                cout << "Programi u mbyll.\n";
                break;

            default:
                cout << "\nJu lutem zgjidhni nje opsion valid!\n";
        }

    } while (zgjedhja != 0);

    return 0;
}