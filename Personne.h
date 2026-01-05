//
// Created by new on 9/19/2025.
//

#ifndef SIMULATEURPROJECT_PERSONNE_H
#define SIMULATEURPROJECT_PERSONNE_H


#include <string>
#include <vector>
#include <iostream>

using namespace  std;

/**
 * Classe Personne - Classe de base abstraite pour tous les types de personnel
 * Contient les informations communes à toutes les personnes
 */
class Personne {
protected:
    string nom;
    string prenom;
    string statut; // etudiant, enseignant, securite, administratif, etc.
    int idPersonne;
    static int compteurId;
    vector<string> groupesDroits; // groupes d'acces auxquels appartient la personne
    string email;
    string departement;
    string sexe;

public:
    // Constructeurs
    Personne(const string& nom, const string& prenom);
    Personne(const string& nom, const string& prenom, const string& departement);
    Personne(const string& nom, const string& prenom,
             const string& email, const string& departement);

    // Destructeur virtuel
    virtual ~Personne();

    virtual void setStatut(const string& statut);

    // Affichage
    virtual void afficherInfos() const;
    void afficherGroupes() const;

    virtual void afficherInfosSpecifiques() const = 0;
    virtual void initialiserGroupesParDefaut() = 0;

    // Getters
    string getNom() const;
    string getPrenom() const;
    string getNomComplet() const;
    virtual  string getStatut() const;
    int getId() const;
    string getEmail() const;
    string getDepartement() const;
    string getSexe() const;


    // Gestion des groupes de droits
    void ajouterGroupe(const string& groupe);
    void supprimerGroupe(const string& groupe);
    const vector<string>& getGroupesDroits() const;
    bool appartientAuGroupe(const string& groupe) const;

    // Setters
    void setEmail(const string& email);
    void setDepartement(const string& departement);
    void setSexe(const string& sexe);

    // Opérateur de sortie
    friend ostream& operator<<(ostream& os, const Personne& personne);
};

#endif //SIMULATEURPROJECT_PERSONNE_H