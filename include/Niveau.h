#ifndef _Niveau_
#define _Niveau_
#include <iostream>
#include <vector>
#include <string>
#include "Objet.h"
#include "Image.h"


class Niveau{
    vector <Objet> _Niv;
    int _bonus;

    public:
        Niveau(Image& img, string fileName, Dictionnaire d, int b);
        void dessiner()const;
        bool caseEstLibre(int x, int y)const;
        void testerBonusEtPrendre(int x, int y);
        bool gagne()const;

};

#endif
