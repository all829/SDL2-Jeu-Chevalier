#include <iostream>
#include "Image.h"
#include "Personnage.h"

using namespace std;

Personnage::Personnage(Image& img, int x, int y, int d, int skin_x, int skin_y )
{
    _x= x;
    _y= y;
    _direction= d;
    _persoImage= img;
    _posA= 0;

    _skin_base_x = skin_x * 16;
    _skin_base_y = skin_y * 16;
    /*
    switch(d){
        case HAUT:
            _skin_x = _skin_base_x+ 3*16;
            _skin_y= _skin_base_y + 16;
        case BAS:
            _skin_x = _skin_base_x;
            _skin_y = _skin_base_y;
        case GAUCHE:
            _skin_x = _skin_base_x+16;
            _skin_y = _skin_base_y;
        case DROITE:
            _skin_x = _skin_base_x;
            _skin_y = _skin_base_y+2*16;
    }
    */
    _skin_x = _skin_base_x;
    _skin_y = _skin_base_y;
}



void Personnage::dessiner() const {
    _persoImage.dessiner(_x, _y, _skin_x, _skin_y, 16, 16);
}

void Personnage::resetSkin() {
    _skin_x = _skin_base_x;
    _skin_y = _skin_base_y;
}

void Personnage::regarderHAUT() {
    resetSkin();
    _skin_y += 3*16;
}

void Personnage::regarderBAS() {
    resetSkin();

}

void Personnage::regarderDroite() {
    resetSkin();
    _skin_y += 2*16;
}

void Personnage::regarderGauche() {
    resetSkin();
    _skin_y += 16;
}

void Personnage::deplace(int dx, int dy){
    _x+= dx;
    _y+= dy;
}

int Personnage::getX()const{
    return _x;
}

int Personnage::getY()const{
    return _y;
}

bool peutBougerVers(const Personnage& p, int d, Niveau& n) {
    const int LARGEUR_FENETRE = 128;
    const int HAUTEUR_FENETRE = 160;
    const int TAILLE_PERSO = 16;

    switch(d) {
        case GAUCHE:
            return ((p.getX() - 1 >= 0) && n.caseEstLibre(p.getX()-TAILLE_PERSO,p.getY()));
            break;
        case DROITE:
            return( p.getX() + TAILLE_PERSO + 1 <= HAUTEUR_FENETRE && n.caseEstLibre(p.getX()+TAILLE_PERSO,p.getY()));
            break;
        case HAUT:
            return(p.getY() - 1 >= 0 && n.caseEstLibre(p.getX(),p.getY()-TAILLE_PERSO));
            break;
        case BAS:
             return( p.getY() + TAILLE_PERSO + 1 <= LARGEUR_FENETRE && n.caseEstLibre(p.getX(),p.getY()+TAILLE_PERSO));
             break;
    }
    return false;
}


int Personnage::getDirection()const{
    return _direction;
}

void Personnage::inverseDirection(){
    switch(_direction){
        case HAUT:
            _direction= BAS;
            break;
        case BAS:
            _direction= HAUT;
            break;
        case GAUCHE:
            _direction= DROITE;
            break;
        case DROITE:
            _direction= GAUCHE;
            break;
    }
}

void Personnage::mettreAjourAnimation(){
    switch(_posA % 4){
        case 0:
            _skin_x= _skin_base_x+16;
            break;
        case 1:
            _skin_x= _skin_base_x;
            break;
        case 2:
            _skin_x= _skin_base_x +32;
        case 3:
            _skin_x= _skin_base_x;
    }
    _posA= (_posA+1) % 4;
}

void Personnage::set_direction(int dir){
    _direction= dir;
}

