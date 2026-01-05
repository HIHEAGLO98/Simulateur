//
// Created by new on 9/19/2025.
//

#ifndef SIMULATEURPROJECT_LECTEURBADGE_H
#define SIMULATEURPROJECT_LECTEURBADGE_H
#include <iostream>
#include "GroupeDroits.h"
#include "TypeAcces.h"

#include "Badge.h"
using namespace std;

class  Serveur;

class LecteurBadge {
private:
    int id;
    string emplacement;
    string typeLecteur; // bâtiment, salle
   // int idLecteur;
    static int compteurId;
    TypeAcces typeAccesRequis;
    NiveauAcces niveauRequis;

protected:
    Serveur* serveur;
    static int idNumber; // Compteur statique pour générer des IDs

public:

    LecteurBadge(Serveur* s,const std::string& emplacement, const std::string& typeLecteur, TypeAcces typeAcces = TypeAcces::BATIMENT,
                 NiveauAcces niveau = NiveauAcces::STANDARD);

    LecteurBadge& operator=(const LecteurBadge& other) {
        if (this != &other) {
            this->id = other.id;
            this->emplacement = other.emplacement;
            this->typeLecteur = other.typeLecteur;
            this->typeAccesRequis = other.typeAccesRequis;
            this->niveauRequis = other.niveauRequis;
        }
        return *this;
    };

    LecteurBadge(const LecteurBadge& otherLecteurBadge);

    ~LecteurBadge();

    int getId() const {
        return id;
    }

    string getTypeLecteur() {
        return typeLecteur;
    }
    string getEmplacement() {
        return emplacement;
    }

    void setEmplacement(std::string name) {
        this->emplacement = name;
    }
    void setTypeLecteur(string typeLecteur) {
        this->typeLecteur = typeLecteur;
    }

    TypeAcces getTypeAccesRequis() const {
        return typeAccesRequis;
    }
    NiveauAcces getNiveauRequis() const {
        return niveauRequis;
    }

    friend std::ostream& operator<<(std::ostream& os, const LecteurBadge& lecteur);

};


#endif //SIMULATEURPROJECT_LECTEURBADGE_H