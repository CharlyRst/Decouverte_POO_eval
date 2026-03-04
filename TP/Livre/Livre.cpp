#include "Livre.h"
#include "../Document/Document.h"
#include <iostream>
using namespace std;

Livre::Livre(string t, int a, string aut) : Document(t, a), auteur(aut) {}

void Livre::afficherInfos() const {
    cout << "Titre : " << titre << ", Annee : " << annee << ", Auteur : " << auteur << endl;
}

void Livre::emprunter() {
    estEmprunte = true;
    cout << "Le livre " << titre << " a ete emprunte." << endl;
}

void Livre::restituer() {
    estEmprunte = false; 
    cout << "Le livre " << titre << " vient d'etre restitue." << endl;
}