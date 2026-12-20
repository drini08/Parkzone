#include <iostream>
#include <iomanip>
#include "../include/parkzone.h"

using namespace std;

void kerkoVeturen(const vector<Vetura>& veturat) {
    string targa;
    bool uGjet = false;

    cout << "\n--- Kerkimi i vetures ---\n";
    cout << "Shkruani targat e vetures: ";
    cin >> targa;

    for (const Vetura& vetura : veturat) {
        if (vetura.targa == targa) {
            uGjet = true;

            cout << "\nTarga: " << vetura.targa << endl;

            if (vetura.aktive) {
                cout << "Gjendja: Ndodhet ne parking\n";
                cout << "Vendi: " << vetura.vendi << endl;
            } else {
                cout << "Gjendja: Nuk ndodhet ne parking\n";
            }

            cout << "Koha e hyrjes: "
                 << vetura.oraHyrjes << ":"
                 << vetura.minutaHyrjes << endl;

            if (vetura.oraDaljes != 0 || vetura.minutaDaljes != 0) {
                cout << "Koha e daljes: "
                     << vetura.oraDaljes << ":"
                     << vetura.minutaDaljes << endl;
            }

            cout << fixed << setprecision(2);
            cout << "Pagesa: " << vetura.pagesa << " euro\n";
        }
    }

    if (!uGjet) {
        cout << "Vetura me kete targe nuk u gjet.\n";
    }
}

void shfaqRaportin(const vector<Vetura>& veturat) {
    int veturaAktive = 0;
    double teArdhuratTotale = 0.0;

    for (const Vetura& vetura : veturat) {
        if (vetura.aktive) {
            veturaAktive++;
        }

        teArdhuratTotale += vetura.pagesa;
    }

    int vendeTeLira = MAX_VENDE - veturaAktive;

    cout << "\n========== RAPORTI I PARKINGUT ==========\n";
    cout << "Numri total i vendeve: " << MAX_VENDE << endl;
    cout << "Vende te zena: " << veturaAktive << endl;
    cout << "Vende te lira: " << vendeTeLira << endl;

    cout << fixed << setprecision(2);
    cout << "Te ardhurat totale: "
         << teArdhuratTotale << " euro\n";

    cout << "\n--- Vetura aktualisht ne parking ---\n";

    if (veturaAktive == 0) {
        cout << "Nuk ka vetura ne parking.\n";
    } else {
        for (const Vetura& vetura : veturat) {
            if (vetura.aktive) {
                cout << "Targa: " << vetura.targa
                     << " | Vendi: " << vetura.vendi
                     << " | Hyrja: "
                     << vetura.oraHyrjes << ":"
                     << vetura.minutaHyrjes
                     << endl;
            }
        }
    }

    cout << "==========================================\n";
}