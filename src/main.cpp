#include <vector>
#include "Moteur.h"
#include "../include/Image.h"
#include "../include/Personnage.h"
#include "../include/Avatar.h"
#include "../include/Ennemi.h"
#include "../include/Dictionnaire.h"
#include "../include/Tuile.h"
#include "../include/Objet.h"
#include "../include/Niveau.h"

using namespace std;

int main(int, char**) // Version special du main, ne pas modifier
{
  // Initialisation du jeu
  Moteur moteur("Mon super jeu vidéo");

  // TODO: charger images, creer personnages, etc.
  Image image1(moteur,"./assets/personnages.png");
  Image gao(moteur,"./assets/gameover.png");
  Image won(moteur,"./assets/bravo.png");
  Image backGround(moteur,"./assets/fond.png");
  Image objets(moteur, "assets/objets.png");

  Dictionnaire D("./assets/dictionnaire.txt");

  Niveau n1 (objets,"./assets/niveau.txt",D, 4);

  Avatar chevalier (image1,5,7,2, 3,0,n1,moteur);

  Ennemi ennemi1(image1,1,5,3,0,4,moteur,n1);
  Ennemi ennemi2(image1,2,1,0,9,4,moteur,n1);
  Ennemi ennemi3(image1,7,0,2,6,4,moteur,n1);

  Image sprite(moteur,"./assets/objets.png");

  D.afficher();


  bool quitter = false;
  bool go= false;
  bool win= false;

  // Boucle de jeu, appelee a chaque fois que l'ecran doit etre mis a jour
  // (en general, 60 fois par seconde)
  while (!quitter)
  {
    // I. Gestion des evenements
    Evenement evenement = moteur.evenementRecu();
    while (evenement != AUCUN)
    {
      switch (evenement)
      {
        // QUITTER = croix de la fenetre ou Echap
        case QUITTER_APPUYE:
          quitter = true;
          break;
        // TODO: gerer les autres evenements
        default:
          break;
      }
      switch(evenement){
        case 1:
            chevalier.allerGauche();
            break;
        case 3:
            chevalier.allerDroite();
            break;
        case 5:
            chevalier.allerHaut();
            break;
        case 7:
            chevalier.allerBas();
            break;

      }




      evenement = moteur.evenementRecu();

    }

    // II. Mise à jour de l'état du jeu

    if(chevalier.touche(ennemi1)||(chevalier.touche(ennemi2))||(chevalier.touche(ennemi3))){
        go= true;

    }

    if(n1.gagne()){
        win= true;
    }

    // TODO: faire bouger vos personnages, etc.
        ennemi1.avancer();
        ennemi2.avancer();
        ennemi3.avancer();

    // III. Generation de l'image à afficher

    moteur.initialiserRendu(); // efface ce qui avait ete affiche precedemment et reinitalise en ecran noir

    // TODO: afficher vos personnages, objets, etc.
    backGround.dessiner(0,0);
    n1.dessiner();
    chevalier.dessiner();

    ennemi1.dessiner();
    ennemi2.dessiner();
    ennemi3.dessiner();

    if(go){gao.dessiner(30,32);}
    if(win){won.dessiner(30,32);}

    if(go || win){
        moteur.attendre(5);
        quitter = true;
    }



    /*
      Affiche l'image en se cadencant sur la frequence de
      rafraichissement de l'ecran (donc va en general mettre le
      programme en pause jusqu'a ce que l'ecran soit rafraichi). En
      general, 60 images fois par seconde, mais ca peut dependre du
      materiel
    */
    moteur.finaliserRendu();
  }

  return 0;
}
