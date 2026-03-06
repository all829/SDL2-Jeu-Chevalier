#ifndef _Ennemi_
#define _Ennemi_
#include <iostream>
#include "Image.h"
#include <vector>
#include "Personnage.h"
#include "Niveau.h"

using namespace std;

class Ennemi{
    private:
        Personnage _perso;
        Moteur _moteur;
        Niveau _nv;
    public:
        Ennemi(Image& img, int x,int y,int d, int skin_x, int skin_y, Moteur &m, Niveau& n);
        void dessiner()const;
        void avancer();
        int getX()const;
        int getY()const;
        void set_dir(int d);


};

#endif
