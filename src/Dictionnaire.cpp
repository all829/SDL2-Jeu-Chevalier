#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include "Dictionnaire.h"
#include "Tuile.h"

using namespace std;

Dictionnaire::Dictionnaire(string fileName){
    ifstream in ;
    string name , p;
    int x, y, c;
    in.open(fileName);
    in >> c;
    for(int i= 0; i<=c;i++){
        in >> name ;
        in >> x ;
        in >> y ;
        in >> p ;
        _Dico.push_back(Tuile(name,x*16,y*16,p));

    }
    in.close();


}

void Dictionnaire::afficher()const{
    for(int i=0; i<_Dico.size(); i++){
        _Dico[i].afficher();
    }
}

/* recherche dichotomique*/
Tuile Dictionnaire::recherhe(string nom) const
{
    /// votre code ici, avec une valeur retourn�e diff�rente bien sur
    int debut= 0;
    int fin= _Dico.size()-1;
    int milieu;
    bool trouv= false;

    int i= -1;

    while(!trouv&(debut<= fin)){
        milieu= (debut+fin)/2;
        trouv= _Dico[milieu].get_nom()==nom;
        if(trouv){
            i= milieu;
        }
        else{
            if(_Dico[milieu].get_nom()>nom){
                fin= milieu-1;
            }
            else{
                debut= milieu+1;
            }
        }
    }
    return (_Dico[i]);
}

