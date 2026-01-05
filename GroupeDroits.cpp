//
// Created by new on 9/19/2025.
//

#include <string>
#include <vector>
#include "GroupeDroits.h"

using namespace  std;

class GroupeDroits;


GroupeDroits::GroupeDroits(const string& nom) : nom(nom) {
}

// Constructeur par défaut
GroupeDroits::GroupeDroits() : nom("") {

}

void GroupeDroits::ajouterDroit(const TypeAcces type, const NiveauAcces niveau) {
    droitsAcces[type] = niveau;
}

void GroupeDroits::ajouterHoraire(const string& horaire) {
    horaireAcces.push_back(horaire);
}

string GroupeDroits::getNom() const {
    return nom;
}

NiveauAcces GroupeDroits::obtenirNiveauAcces(const TypeAcces type) const {
    const auto it = droitsAcces.find(type);
    return (it != droitsAcces.end()) ? it->second : NiveauAcces::AUCUN;
}

bool GroupeDroits::isAutorisePendantHoraire() const {
    // Logique simplifiée - toujours autorisé pour l'instant
    // À implémenter : vérification des horaires
    // Si aucun horaire défini, accès autorisé par défaut
   /* if (horaireAcces.empty()) {
        return true;
    }*/
    return true;
}

void GroupeDroits::afficherDroits() const {
    std::cout << "Groupe: " << nom << std::endl;
    std::cout << "  Droits d'accès:" << std::endl;

    for (const auto& pair : droitsAcces) {
        std::cout << "    Type " << static_cast<int>(pair.first)
                  << " -> Niveau " << static_cast<int>(pair.second) << std::endl;
    }

    if (!horaireAcces.empty()) {
        std::cout << "  Horaires autorisés:" << std::endl;
        for (const auto& horaire : horaireAcces) {
            std::cout << "    " << horaire << std::endl;
        }
    }
}
