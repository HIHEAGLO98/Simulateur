//
// Created by new on 9/19/2025.
//

#ifndef SIMULATEURPROJECT_GROUPE_DROITS_H
#define SIMULATEURPROJECT_GROUPE_DROITS_H

#include <iostream>
#include <vector>
#include <map>
#include "TypeAcces.h"
#include <set>


using namespace  std;

/**
 * Classe représentant un groupe de droits d'accès
 * Définit les permissions pour un type de personnel
 */
class GroupeDroits {
private:
    string nom;
    map<TypeAcces, NiveauAcces> droitsAcces;
    vector<string> horaireAcces; // ex: "08:00-18:00"

public:
    GroupeDroits(const string& nom);

    GroupeDroits() ;

    void ajouterDroit(TypeAcces type, NiveauAcces niveau);

    void ajouterHoraire(const string& horaire) ;

    NiveauAcces obtenirNiveauAcces(const TypeAcces type) const ;

    string getNom() const ;

    bool isAutorisePendantHoraire() const ;

    void afficherDroits() const;
};

#endif // SIMULATEURPROJECT_GROUPE_DROITS_H