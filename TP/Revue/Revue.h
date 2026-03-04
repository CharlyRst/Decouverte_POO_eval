#ifndef REVUE_H
#define REVUE_H
#include "../Document/Document.h"
#include "../IEmpruntable.h"
#include <iostream>
using namespace std;

class Revue : public Document, public IEmpruntable {
    private :
        int numero;

    public :
        Revue(string t, int a, int n);

        virtual void afficherInfos() const override;
        virtual void emprunter() override;
        virtual void restituer() override;

};


#endif