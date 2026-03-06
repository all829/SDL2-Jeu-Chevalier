#ifndef _Tuile_
#define _Tuile_
#include <iostream>
#include <vector>
#include <string>
#include "Image.h"

using namespace std;

class Tuile{
    string _nom;
    int _x;
    int _y;
    string _p;

    public:
        Tuile(string name, int x, int y, string p);
        void afficher() const;
        string get_nom()const;
        int get_x()const;
        int get_y()const;
        string get_p()const;
        void setPropriete(string p);

};

#endif
