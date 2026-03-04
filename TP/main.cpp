#include "./Document/Document.h"
#include "./Livre/Livre.h"
#include "./Revue/Revue.h"
#include <iostream>
#include <vector>
using namespace std;

int main() {

    vector<Document*> bibliotheque;
    bibliotheque.push_back(new Livre("Le Labyrinthe", 2009, "James Dashner"));
    bibliotheque.push_back(new Revue("Academic Journals - Nature", 2016, 43));

    
    for (Document* doc : bibliotheque) {
        doc->afficherInfos();
    }

    IEmpruntable* livreEmp0 = dynamic_cast<IEmpruntable*>(bibliotheque[0]);
    if (livreEmp0) {
        livreEmp0->emprunter();
    }
    
    IEmpruntable* livreEmp1 = dynamic_cast<IEmpruntable*>(bibliotheque[1]);
    if (livreEmp1) {
        livreEmp1->emprunter();
    }

        livreEmp0->restituer();
        livreEmp1->restituer();

    for (Document* doc : bibliotheque) {
        delete doc;
    }  
}