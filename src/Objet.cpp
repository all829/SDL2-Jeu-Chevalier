#include <iostream>
#include "Objet.h"
#include "Dictionnaire.h"
#include "Tuile.h"
#include <string>

using namespace std;

Objet::Objet(Image& img, int x,int y,Dictionnaire d, string name)
    :_tuile(d.recherhe(name)) //changer recherche et sa plus tard
{
    _ObjImage = img;
    _x= x;
    _y= y;
}

void Objet::dessiner()const{
    _ObjImage.dessiner(_x,_y,_tuile.get_x(),_tuile.get_y(),15,15);
}

string Objet::get_p()const{
    return(_tuile.get_p());
}


int Objet::get_x()const{
    return(_x);
}

int Objet::get_y()const{
    return(_y);
}

void Objet::cache(){
    _tuile.setPropriete("cache");
}
