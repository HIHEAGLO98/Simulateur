//
// Created by new on 9/19/2025.
//

#ifndef SIMULATEURPROJECT_BADGE_H
#define SIMULATEURPROJECT_BADGE_H

#include <iostream>
#include <string>
#include <vector>
#include <memory>
#include  "GroupeDroits.h"

using namespace std;


// Forward declaration
class Personne;

/**
 * Classe Badge - Représente un badge associé à une personne
 * Le badge contient une référence vers la personne propriétaire
 */

/*
enum class EtatBadge {
    ACTIF = 'ACTIF',
    SUSPENDU = 'SUSPENDU',
    PERDU = 'PERDU',
    DESACTIVE = 'DESACTIVE',
};*/


class Badge {

private:
    string name;
    string status; // étudiant, enseignant, sécurité, etc.
    int idBadge;
    static int compteurId;
    shared_ptr<Personne> proprietaire; // Pointeur intelligent vers la personne
    string etatBadge; // actif, suspendu, perdu, etc.
    string dateCreation;
    string dateExpiration;

public:

    Badge(const std::string& name, const std::string& status);
    // Constructeurs
    Badge(shared_ptr<Personne> &personne);
    Badge(shared_ptr<Personne> personne, const string& etat);
    Badge(shared_ptr<Personne> personne, const string& etat,
          const string& dateExp);


    Badge& operator=(const Badge& other) {
        if (this != &other) {
            this->name = other.name;
            this->status = other.status;
            this->idBadge = other.idBadge;
            this->etatBadge = other.etatBadge;
            this->dateCreation = other.dateCreation;
            this->dateExpiration = other.dateExpiration;
        }
        return *this;
    }

    Badge(const Badge& otherServeur);

    ~Badge();

    // Getters
    string getName() const;
    string getStatus() const;
    int getId() const;

    // getters
    shared_ptr<Personne> getProprietaire() const;
    string getEtatBadge() const;
    string getDateCreation() const;
    string getDateExpiration() const;

    // Méthodes de gestion du badge
    void activerBadge();
    void suspendreBadge();
    void desactiverBadge();
    bool estActif() const;

    // Méthodes pour les groupes (délégation vers Personne)
    const vector<string>& getGroupesDroits() const;
    bool appartientAuGroupe(const string& groupe) const;

    // Setters
    void setEtatBadge(const string& etat);
    void setDateExpiration(const string& dateExp);

    // Affichage
    void afficherInfosBadge() const;


    friend std::ostream& operator<<(std::ostream& os, const Badge& badge);


};


#endif //SIMULATEURPROJECT_BADGE_H