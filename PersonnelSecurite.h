//
// Created by new on 10/3/2025.
//

#ifndef SIMULATEURPROJECT_PERSONNELSECURITE_H
#define SIMULATEURPROJECT_PERSONNELSECURITE_H
#include "Personne.h"
using namespace  std;

/**
 * Classe PersonnelSecurite - Représente un membre du personnel de sécurité
 * Hérite de Personne
 */
class PersonnelSecurite : public Personne
{

private:
    string fonction;
    int numeroAgent;
    static  int compteurAgent;

public:
    // Constructeurs
    PersonnelSecurite(const std::string& nom, const std::string& prenom,
                      const std::string& fonction);
    PersonnelSecurite(const std::string& nom, const std::string& prenom,
                      const std::string& fonction,
                      const std::string& email, const std::string& departement);

    ~PersonnelSecurite() override;

    // Implémentation des méthodes virtuelles
    string getStatut() const override;
    void initialiserGroupesParDefaut() override;
    void afficherInfosSpecifiques() const override;

    // Redéfinition de méthodes virtuelles
    void afficherInfos() const override;

    // Getters specifiques

    string getFonction() const;
    int getNumeroAgent() const;

    // Setters spécifiques
    void setFonction(const std::string& fonction) {
        this->fonction = fonction;
    };
};


#endif //SIMULATEURPROJECT_PERSONNELSECURITE_H