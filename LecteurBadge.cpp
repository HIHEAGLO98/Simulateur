//
// Created by new on 9/19/2025.
//

#include "LecteurBadge.h"
#include "Serveur.h"
#include "GroupeDroits.h"
#include "TypeAcces.h"

using namespace  std;

int LecteurBadge::compteurId = 1;


LecteurBadge::LecteurBadge(Serveur *s, const std::string& emplacement, const std::string& type,TypeAcces typeAcces,NiveauAcces niveau)
    : serveur(s), emplacement(emplacement), typeLecteur(type), id(compteurId++),
    typeAccesRequis(typeAcces), niveauRequis(niveau) {}


LecteurBadge::LecteurBadge(const LecteurBadge& otherLecteurBadge) {
    this->niveauRequis = otherLecteurBadge.niveauRequis;
    this->typeAccesRequis = otherLecteurBadge.typeAccesRequis;
    this->serveur = otherLecteurBadge.serveur;
    this->emplacement = otherLecteurBadge.emplacement;
    this->typeLecteur = otherLecteurBadge.typeLecteur;
    this->id = otherLecteurBadge.id;
}

LecteurBadge::~LecteurBadge() {
    cout << "Destruction du  LecteurBadge" <<  endl;
}



std::ostream& operator<<(std::ostream& os, const LecteurBadge& lecteur) {
    os << "Lecteur ID:" << lecteur.id << " - " << lecteur.emplacement
       << " (" << lecteur.typeLecteur << ")";
    return os;
}
