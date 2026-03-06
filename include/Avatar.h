#ifndef _Avatar_
#define _Avatar_
#include <iostream>
#include "Image.h"
#include "Personnage.h"
#include "Ennemi.h"
#include <vector>
#include "Niveau.h"
#include "Moteur.h"

using namespace std;

class Avatar{
        Personnage _perso;
        Niveau& _nv;
        Moteur& _M;

    public:
        Avatar(Image& img, int x,int y,int d, int skin_x, int skin_y, Niveau& n, Moteur& m);
        void dessiner()const;
        void allerDroite();
        void allerGauche();
        void allerHaut();
        void allerBas();
        bool touche(Ennemi &E)const;
};
#endif
