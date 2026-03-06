
#include <iostream>
#include "Image.h"
#include "Avatar.h"
#include "Personnage.h"
#include "../include/Ennemi.h"

using namespace std;

Avatar::Avatar(Image& img, int x,int y,int d, int skin_x, int skin_y, Niveau& n, Moteur& m)
    : _perso(img,  x*16, y*16, d, skin_x, skin_y),_nv(n),_M(m)
{
}


void Avatar::dessiner()const{
    _perso.dessiner();
}

void Avatar::allerGauche() {
    _perso.regarderGauche();
    if(_M.animationsAmettreAjour()){
        if (peutBougerVers(_perso, int(GAUCHE),_nv)) {
            _perso.deplace(-16, 0);
            _nv.testerBonusEtPrendre(_perso.getX(),_perso.getY());
        }
        _perso.mettreAjourAnimation();
    }
}

void Avatar::allerDroite() {
    _perso.regarderDroite();
    if(_M.animationsAmettreAjour()){
        if (peutBougerVers(_perso, int(DROITE),_nv)) {
            _perso.deplace(16, 0);
            _nv.testerBonusEtPrendre(_perso.getX(),_perso.getY());
        }
        _perso.mettreAjourAnimation();
    }
}

void Avatar::allerHaut() {
    _perso.regarderHAUT();
    if(_M.animationsAmettreAjour()){
        if (peutBougerVers(_perso, int(HAUT),_nv)) {
            _perso.deplace(0, -16);
            _nv.testerBonusEtPrendre(_perso.getX(),_perso.getY());
        }
        _perso.mettreAjourAnimation();
    }
}

void Avatar::allerBas() {
    _perso.regarderBAS();
    if(_M.animationsAmettreAjour()){
        if (peutBougerVers(_perso, int(BAS),_nv)) {
            _perso.deplace(0, 16);
            _nv.testerBonusEtPrendre(_perso.getX(),_perso.getY());

        }
        _perso.mettreAjourAnimation();
    }
}

bool Avatar::touche(Ennemi &E)const{
    return((E.getX()==_perso.getX())&&(E.getY()==_perso.getY()));
}


