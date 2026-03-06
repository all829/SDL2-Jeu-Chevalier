#include <iostream>
#include "Image.h"
#include "Tuile.h"

Tuile::Tuile(string name, int x, int y, string p){
    _nom= name;
    _x= x;
    _y= y;
    _p= p;
}

void Tuile::afficher()const{
    cout<<_nom<<": "<<"x ="<<_x<<" y ="<<_y <<" objet "<<_p<<endl;
}

string Tuile::get_nom()const{
    return(_nom);
}

int Tuile::get_x()const{
    return(_x);
}

int Tuile::get_y()const{
    return(_y);
}

string Tuile::get_p()const{
    return(_p);
}

void Tuile::setPropriete(string p){
    _p= p;
}

