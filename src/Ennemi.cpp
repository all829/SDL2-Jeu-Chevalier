#include <random>
#include <iostream>
#include "Image.h"
#include "Personnage.h"
#include "Ennemi.h"

using namespace std;

Ennemi::Ennemi(Image& img, int x, int y, int d, int skin_x, int skin_y, Moteur &m, Niveau& n)
    : _perso(img,  x*16, y*16, d, skin_x, skin_y),_moteur(m),_nv(n)
{
}


void Ennemi::dessiner()const{
    _perso.dessiner();
}

void Ennemi::avancer() {
    int d = _perso.getDirection();
    int nouvelleDir;

    if (!peutBougerVers(_perso, d,_nv)) {
        _perso.inverseDirection();
        d = _perso.getDirection();
    }
    if(_moteur.animationsAmettreAjour()){
        if (peutBougerVers(_perso, d,_nv)) {
            switch (d) {
                case HAUT:
                    _perso.regarderHAUT();
                    _perso.deplace(0, -16);
                    break;
                case BAS:
                    _perso.regarderBAS();
                    _perso.deplace(0, 16);
                    break;
                case GAUCHE:
                    _perso.regarderGauche();
                    _perso.deplace(-16, 0);
                    break;
                case DROITE:
                    _perso.regarderDroite();
                    _perso.deplace(16, 0);
                    break;
            }
        }
        _perso.mettreAjourAnimation();

    }
    do {
        nouvelleDir = rand() % 4;
    } while (!peutBougerVers(_perso, nouvelleDir, _nv));

    _perso.set_direction(nouvelleDir);
}


int Ennemi::getX()const{
    return(_perso.getX());
}

int Ennemi::getY()const{
    return(_perso.getY());
}

void Ennemi::set_dir(int d){
    _perso.set_direction(d);
}
