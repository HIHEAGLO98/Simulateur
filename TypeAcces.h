//
// Created by new on 9/19/2025.
//

#ifndef TYPES_ACCES_H
#define TYPES_ACCES_H

/**
 * Énumérations pour le système de gestion des accès
 */

enum class TypeAcces {
    BATIMENT,
    SALLE_COURS,
    SALLE_TP,
    LABORATOIRE,
    BUREAU_ADMIN,
    SALLE_SECURITE
};

enum class NiveauAcces {
    AUCUN = 0,
    LECTURE = 1,
    STANDARD = 2,
    PRIORITAIRE = 3,
    ADMIN = 4
};


#endif // TYPES_ACCES_H