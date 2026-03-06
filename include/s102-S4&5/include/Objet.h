#ifndef _Objet_
#define _Objet_
#include <iostream>
#include <string>
#include "Tuile.h"
#include "Image.h"
#include "Dictionnaire.h"

using namespace std;

class Objet{
private:
    Image _ObjImage;
    int _x;
    int _y;
    string _nom;
    Tuile _tuile;


public:
    Objet(Image&, int x,int y,Dictionnaire d, string name);
    void dessiner()const;
    string get_p()const;
    int get_x()const;
    int get_y()const;
    void cache();

};

#endif

