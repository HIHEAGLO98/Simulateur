//
// Created by new on 10/3/2025.
//

#ifndef SIMULATEURPROJECT_ENSEIGNANT_H
#define SIMULATEURPROJECT_ENSEIGNANT_H
#include "Personne.h"

using namespace  std;

/**
 * Classe Enseignant - Représente un enseignant du campus
 * Hérite de Personne
 */
class Enseignant : public Personne
{

private:
    string grade;
    string specialite;
    bool estChercheur;
    string laboratoire;
    int numeroEmploye;
    static int compteurEmploye;

public:
    // Constructeurs
    Enseignant(const std::string& nom, const std::string& prenom, const std::string& grade);
    Enseignant(const std::string& nom, const std::string& prenom, const std::string& grade,
               const std::string& email, const std::string& departement);

    ~Enseignant() override;

    // Implémentation des méthodes virtuelles pures
    string getStatut() const override;
    void initialiserGroupesParDefaut() override;
    void afficherInfosSpecifiques() const override;

    // Redéfinition de méthodes virtuelles
    void afficherInfos() const override;

    // Getters spécifiques
    string getGrade() const;
    string getSpecialite() const;
    bool getEstChercheur() const;
    string getLaboratoire() const;
    int getNumeroEmploye() const;

    // Setters spécifiques
    void setGrade(const std::string& grade);
    void setSpecialite(const std::string& specialite);
    void setEstChercheur(bool chercheur);
    void setLaboratoire(const std::string& labo);

    // Méthodes spécifiques aux enseignants
    void ajouterStatutChercheur(const std::string& laboratoire);
    void retirerStatutChercheur();
    static bool peutAccederBureaux() ;
};


#endif //SIMULATEURPROJECT_ENSEIGNANT_H