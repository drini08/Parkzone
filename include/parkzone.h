#ifndef PARKZONE_H
#define PARKZONE_H

#include <string>
#include <vector>

using namespace std;

const int MAX_VENDE = 20;
const double CMIMI_PER_ORE = 1.0;

struct Vetura {
    string targa;

    int vendi = 0;

    int oraHyrjes = 0;
    int minutaHyrjes = 0;

    int oraDaljes = 0;
    int minutaDaljes = 0;

    bool aktive = false;
    double pagesa = 0.0;
};

// Funksionet e menusë dhe strukturës kryesore
void shfaqMenune();

// Funksionet që do t’i implementojnë anëtarët e tjerë
void regjistroHyrjen(vector<Vetura>& veturat);
void regjistroDaljen(vector<Vetura>& veturat);
void shfaqVendet(const vector<Vetura>& veturat);
void kerkoVeturen(const vector<Vetura>& veturat);
void shfaqRaportin(const vector<Vetura>& veturat);

void ruajNeFajll(const vector<Vetura>& veturat);
void lexoNgaFajlli(vector<Vetura>& veturat);

#endif

