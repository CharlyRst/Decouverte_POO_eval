#ifndef IEMPRUNTABLE_H
#define IEMPRUNTABLE_H
#include <iostream>
#include <string>
using namespace std;

class IEmpruntable {
    protected:
        bool estEmprunte = false;

    public :
        virtual void emprunter() = 0;
        virtual void restituer() = 0;
        virtual ~IEmpruntable() {}
};

#endif