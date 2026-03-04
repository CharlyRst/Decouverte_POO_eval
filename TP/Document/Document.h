#ifndef DOCUMENT_H
#define DOCUMENT_H
#include <iostream>
#include <string>
using namespace std;

class Document {
    protected :
        string titre;
        int annee;

    public :
        Document(string t, int a);

        virtual void afficherInfos() const = 0 ;
};

#endif