#include <iostream>
#include <limits>
#include "../include/parkzone.h"

using namespace std;

bool kohaEshteValide(int ora, int minuta) {
    return ora >= 0 && ora <= 23 &&
           minuta >= 0 && minuta <= 59;
}

void regjistroDaljen(vector<Vetura>& veturat) {
    string targa;
    bool uGjet = false;

    cout << "\n--- Regjistrimi i daljes ---\n";
    cout << "Shkruani targat e vetures: ";
    cin >> targa;

    for (Vetura& vetura : veturat) {
        if (vetura.targa == targa && vetura.aktive) {
            uGjet = true;

            int oraDaljes;
            int minutaDaljes;

            cout << "Shkruani oren e daljes (0-23): ";
            cin >> oraDaljes;

            if (cin.fail()) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                cout << "Ora nuk eshte valide.\n";
                return;
            }

            cout << "Shkruani minutat e daljes (0-59): ";
            cin >> minutaDaljes;

            if (cin.fail() || !kohaEshteValide(oraDaljes, minutaDaljes)) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                cout << "Koha e daljes nuk eshte valide.\n";
                return;
            }

            int kohaHyrjesNeMinuta =
                vetura.oraHyrjes * 60 + vetura.minutaHyrjes;

            int kohaDaljesNeMinuta =
                oraDaljes * 60 + minutaDaljes;

            // Mundëson edhe daljen pas mesnatës
            if (kohaDaljesNeMinuta < kohaHyrjesNeMinuta) {
                kohaDaljesNeMinuta += 24 * 60;
            }

            int kohezgjatja =
                kohaDaljesNeMinuta - kohaHyrjesNeMinuta;

            if (kohezgjatja <= 0) {
                cout << "Koha e daljes duhet te jete pas kohes se hyrjes.\n";
                return;
            }

            // Çdo orë e filluar llogaritet si një orë e plotë
            int oretEQendrimit = (kohezgjatja + 59) / 60;

            vetura.oraDaljes = oraDaljes;
            vetura.minutaDaljes = minutaDaljes;
            vetura.pagesa = oretEQendrimit * CMIMI_PER_ORE;
            vetura.aktive = false;

            cout << "\nDalja u regjistrua me sukses!\n";
            cout << "Targa: " << vetura.targa << endl;
            cout << "Vendi i liruar: " << vetura.vendi << endl;
            cout << "Koha e qendrimit: "
                 << oretEQendrimit << " ore\n";
            cout << "Pagesa: " << vetura.pagesa << " euro\n";

            break;
        }
    }

    if (!uGjet) {
        cout << "Vetura me kete targe nuk ndodhet ne parking.\n";
    }
}
