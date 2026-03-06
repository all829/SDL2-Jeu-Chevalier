#ifndef _Dictionnaire_
#define _Dictionnaire_
#include <iostream>
#include <vector>
#include <string>
#include "Tuile.h"

class Dictionnaire{
    vector <Tuile> _Dico;

    public:
        Dictionnaire(string fileName);
        void afficher()const;
        Tuile recherhe(string nom) const;

};

#endif
