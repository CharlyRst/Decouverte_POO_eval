#include "Revue.h"
#include "../Document/Document.h"
#include <iostream>
using namespace std;

Revue::Revue(string t, int a, int n) : Document(t, a), numero(n) {}

void Revue::afficherInfos() const {
    cout << "Titre : " << titre << ", Annee : " << annee << ", Numero : " << numero << endl;
}

void Revue::emprunter() {
    estEmprunte = true;
    cout << "La revue " << titre << " a ete emprunte." << endl;
}

void Revue::restituer() {
    estEmprunte = false; 
    cout << "La revue " << titre << " vient d'etre restitue." << endl;
}