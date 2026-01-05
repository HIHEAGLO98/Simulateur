//
// Created by new on 9/19/2025.
//

#ifndef SIMULATEURPROJECT_GESTIONNAIREDROITS_H
#define SIMULATEURPROJECT_GESTIONNAIREDROITS_H

#include <iostream>
#include "GroupeDroits.h"
#include "Badge.h"
#include "LecteurBadge.h"

using namespace std;

/*
 Gestionnaire de configuration des droits
*/

class GestionnaireDroits {
private:
    //container map
    map<string, GroupeDroits> groupes;

public:
    void chargerConfiguration() ;

    bool verifierAcces(const Badge& badge, const LecteurBadge& lecteur) const ;

    void afficherConfiguration() const ;

    bool groupeExiste(const string& nomGroupe) const;
};

#endif //SIMULATEURPROJECT_GESTIONNAIREDROITS_H