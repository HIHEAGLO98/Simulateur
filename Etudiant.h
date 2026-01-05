//
// Created by new on 10/3/2025.
//

#ifndef SIMULATEURPROJECT_ETUDIANT_H
#define SIMULATEURPROJECT_ETUDIANT_H
#include "Personne.h"

using namespace std;

/**
 * Classe Etudiant - Représente un étudiant du campus
 * Hérite de Personne
 */
class Etudiant : public  Personne{
private:
    string niveau; // L1, L2, L3, M1, M2, Doctorant
    int numeroEtudiant;
    static int compteurEtudiant;

public:
    // Constructeurs
    Etudiant(const std::string& nom, const std::string& prenom, const std::string& niveau);
    Etudiant(const std::string& nom, const std::string& prenom, const std::string& niveau,
             const std::string& email, const std::string& departement);

    // Destructeur
    ~Etudiant() override;

    // Implémentation des méthodes virtuelles pures
    string getStatut() const override;
    void initialiserGroupesParDefaut() override;
    void afficherInfosSpecifiques() const override;

    // Redéfinition de méthodes virtuelles
    void afficherInfos() const override;

    // Getters spécifiques
    string getNiveau() const;
    int getNumeroEtudiant() const;

    // Setters spécifiques
    void setNiveau(const string& niveau);
};


#endif //SIMULATEURPROJECT_ETUDIANT_H