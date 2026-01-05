//
// Created by new on 9/19/2025.
//

#include <string>
#include <vector>
#include "TypeAcces.h"
#include "GestionnaireDroits.h"

#include <ranges>

using namespace  std;

class GestionnaireDroits;

void GestionnaireDroits::chargerConfiguration() {
    // Chargement des configurations

    // Groupe Access Étudiant
    GroupeDroits etudiants("Etudiants");
    etudiants.ajouterDroit(TypeAcces::BATIMENT, NiveauAcces::STANDARD);
    etudiants.ajouterDroit(TypeAcces::SALLE_COURS, NiveauAcces::STANDARD);
    etudiants.ajouterDroit(TypeAcces::SALLE_TP, NiveauAcces::STANDARD);
    etudiants.ajouterHoraire("08:00-20:00");
    groupes["Etudiants"] = etudiants;

    // Groupe Access Enseignant
    GroupeDroits enseignants("Enseignants");
    enseignants.ajouterDroit(TypeAcces::BATIMENT, NiveauAcces::PRIORITAIRE);
    enseignants.ajouterDroit(TypeAcces::SALLE_COURS, NiveauAcces::PRIORITAIRE);
    enseignants.ajouterDroit(TypeAcces::SALLE_TP, NiveauAcces::PRIORITAIRE);
    enseignants.ajouterDroit(TypeAcces::BUREAU_ADMIN, NiveauAcces::STANDARD);
    enseignants.ajouterHoraire("00:00-23:59");
    groupes["Enseignants"] = enseignants;

    // Groupe Access Chercheur (peut être cumulé avec Enseignant)
    GroupeDroits chercheurs("Chercheurs");
    chercheurs.ajouterDroit(TypeAcces::LABORATOIRE, NiveauAcces::PRIORITAIRE);
    chercheurs.ajouterHoraire("00:00-23:59");
    groupes["Chercheurs"] = chercheurs;

    // Groupe Access Sécurité
    GroupeDroits securite("Securite");
    securite.ajouterDroit(TypeAcces::BATIMENT, NiveauAcces::ADMIN);
    securite.ajouterDroit(TypeAcces::SALLE_COURS, NiveauAcces::ADMIN);
    securite.ajouterDroit(TypeAcces::SALLE_TP, NiveauAcces::ADMIN);
    securite.ajouterDroit(TypeAcces::LABORATOIRE, NiveauAcces::LECTURE);
    securite.ajouterDroit(TypeAcces::BUREAU_ADMIN, NiveauAcces::LECTURE);
    securite.ajouterDroit(TypeAcces::SALLE_SECURITE, NiveauAcces::ADMIN);
    securite.ajouterHoraire("00:00-23:59");
    groupes["Securite"] = securite;

    cout << "Configuration des droits chargees (" << groupes.size() << " groupes)" << endl;
}

bool GestionnaireDroits::verifierAcces(const Badge& badge, const LecteurBadge& lecteur) const {
    NiveauAcces niveauMaxTrouve = NiveauAcces::AUCUN;

    // Parcourir tous les groupes du badge et trouver le niveau max
    for (const string& nomGroupe : badge.getGroupesDroits()) {
        auto it = groupes.find(nomGroupe);
        if (it != groupes.end()) {
            const GroupeDroits& groupe = it->second;

            // Vérifier les horaires autorises
            /*if (!groupe.isAutorisePendantHoraire()) {
                continue;
            }*/
            NiveauAcces niveauGroupe = groupe.obtenirNiveauAcces(lecteur.getTypeAccesRequis());
            if (niveauGroupe > niveauMaxTrouve) {
                niveauMaxTrouve = niveauGroupe;
            }
        }
    }
    // Vérifier si le niveau trouvé est suffisant
    return niveauMaxTrouve >= lecteur.getNiveauRequis(); //return true or false
}

void GestionnaireDroits::afficherConfiguration() const {
    cout << "\n=== Configuration des droits ===" << endl;
    for (const auto &key: groupes | views::keys) {
        cout << "Groupe: " << key << endl;
    }
}

// verifier si un groupe existe
bool GestionnaireDroits::groupeExiste(const std::string& nomGroupe) const {
    return groupes.contains(nomGroupe);
}