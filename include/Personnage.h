#ifndef _Personnage_
#define _Personnage_
#include <iostream>
#include "Image.h"
#include <vector>
#include "Niveau.h"

using namespace std;

enum Direction { HAUT, BAS, GAUCHE, DROITE };


class Personnage{
private:
    Image _persoImage;
    int _x,_y,_direction,_skin_x,_skin_y,_skin_base_x,_skin_base_y,_posA;


public:
    Personnage(Image&, int x,int y,int d, int skin_x, int skin_y);
    Personnage();

    void regarderDroite();
    void regarderGauche();
    void regarderHAUT();
    void regarderBAS();

    void dessiner()const;
    void resetSkin();
    void deplace(int dx, int dy);

    int getX() const;
    int getY() const;

    int getDirection()const;
    void inverseDirection();
    void mettreAjourAnimation();
    void set_direction(int dir);
};

bool peutBougerVers(const Personnage& p, int d, Niveau& n);
#endif // _Personnage_
