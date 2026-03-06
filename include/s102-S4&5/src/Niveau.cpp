#include <iostream>
#include "Niveau.h"
#include <vector>
#include <fstream>

using namespace std;

Niveau::Niveau(Image& img, string fileName, Dictionnaire d, int b){
    _bonus= b;
    ifstream in ;
    string name ;
    int x, y, nb;
    in.open(fileName);
    in >> nb;
    for(int i= 0; i<nb;i++){
        in >> name ;
        in >> x ;
        in >> y ;
        _Niv.push_back(Objet(img,x*16,y*16,d,name));

    }
    in.close();


}

void Niveau::dessiner()const{
    for(int j= 0 ; j<_Niv.size(); j++){
        if(_Niv[j].get_p()== "cache"){

        }
        else{
            _Niv[j].dessiner();
        }
    }
}

bool Niveau::caseEstLibre(int x, int y) const {
    for (int e = 0; e < _Niv.size(); e++) {
        if (_Niv[e].get_p() == "solide" &&_Niv[e].get_x() == x &&_Niv[e].get_y() == y) {
            return false;
        }
    }
    return true;
}

void Niveau::testerBonusEtPrendre(int x, int y){
    for (int i = 0; i < _Niv.size(); i++){
        if(_Niv[i].get_p() == "bonus"&&_Niv[i].get_x() == x &&_Niv[i].get_y() == y){
            _bonus--;
            _Niv[i].cache();
            cout<<_Niv[i].get_p();
        }
    }
}

bool Niveau::gagne()const{
    return(_bonus==0);
}
