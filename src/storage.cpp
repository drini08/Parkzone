#include <iostream>
#include <fstream>
#include <sstream>
#include <iomanip>

#include "../include/parkzone.h"

using namespace std;

const string EMRI_FAJLLIT = "data/parking.txt";

void ruajNeFajll(const vector<Vetura>& veturat) {
    ofstream fajlli(EMRI_FAJLLIT);

    if (!fajlli.is_open()) {
        cout << "Gabim: Fajlli nuk mund te hapet per ruajtje.\n";
        return;
    }

    fajlli << fixed << setprecision(2);

    for (const Vetura& vetura : veturat) {
        fajlli << vetura.targa << "|"
               << vetura.vendi << "|"
               << vetura.oraHyrjes << "|"
               << vetura.minutaHyrjes << "|"
               << vetura.oraDaljes << "|"
               << vetura.minutaDaljes << "|"
               << vetura.aktive << "|"
               << vetura.pagesa << "\n";
    }

    fajlli.close();
}

void lexoNgaFajlli(vector<Vetura>& veturat) {
    ifstream fajlli(EMRI_FAJLLIT);

    // Nëse fajlli nuk ekziston, programi fillon me parking bosh
    if (!fajlli.is_open()) {
        return;
    }

    veturat.clear();

    string targa;
    string vendi;
    string oraHyrjes;
    string minutaHyrjes;
    string oraDaljes;
    string minutaDaljes;
    string aktive;
    string pagesa;

    while (getline(fajlli, targa, '|') &&
           getline(fajlli, vendi, '|') &&
           getline(fajlli, oraHyrjes, '|') &&
           getline(fajlli, minutaHyrjes, '|') &&
           getline(fajlli, oraDaljes, '|') &&
           getline(fajlli, minutaDaljes, '|') &&
           getline(fajlli, aktive, '|') &&
           getline(fajlli, pagesa)) {

        try {
            Vetura vetura;

            vetura.targa = targa;
            vetura.vendi = stoi(vendi);
            vetura.oraHyrjes = stoi(oraHyrjes);
            vetura.minutaHyrjes = stoi(minutaHyrjes);
            vetura.oraDaljes = stoi(oraDaljes);
            vetura.minutaDaljes = stoi(minutaDaljes);
            vetura.aktive = stoi(aktive);
            vetura.pagesa = stod(pagesa);

            veturat.push_back(vetura);
        }
        catch (...) {
            cout << "Nje rresht i fajllit nuk mund te lexohet.\n";
        }
    }

    fajlli.close();
}