#ifndef LIVRE_H
#define LIVRE_H
#include "../Document/Document.h"
#include "../IEmpruntable.h"
#include <iostream>
using namespace std;

class Livre : public Document, public IEmpruntable {
    private :
        string auteur;

    public :
        Livre(string t, int a, string aut);

        virtual void afficherInfos() const override;
        virtual void emprunter() override;
        virtual void restituer() override;
};


#endif