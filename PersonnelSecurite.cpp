//
// Created by new on 10/3/2025.
//

#include "PersonnelSecurite.h"

int PersonnelSecurite::compteurAgent = 23478;

PersonnelSecurite::PersonnelSecurite(const std::string& nom, const std::string& prenom,
                                     const std::string& fonction)
    : Personne(nom, prenom), fonction(fonction),
      numeroAgent(compteurAgent++) {
    statut = "securite";
    initialiserGroupesParDefaut();
}

PersonnelSecurite::PersonnelSecurite(const std::string& nom, const std::string& prenom,
                                     const std::string& fonction,
                                     const std::string& email, const std::string& departement)
    : Personne(nom, prenom, email, departement), fonction(fonction),
    numeroAgent(compteurAgent++) {
    statut = "securite";
    initialiserGroupesParDefaut();
}

PersonnelSecurite::~PersonnelSecurite() {
    std::cout << "Destruction du personnel de sécurité " << getNomComplet() << std::endl;
}

std::string PersonnelSecurite::getStatut() const {
    return "securite";
}

void PersonnelSecurite::initialiserGroupesParDefaut() {
    this->ajouterGroupe("Securite");
}
void PersonnelSecurite::afficherInfosSpecifiques() const {
    //std::cout << "--- Informations Personnel Sécurité ---" << std::endl;
    std::cout << "Fonction: " << fonction << std::endl;
    std::cout << "Numéro agent: " << numeroAgent << std::endl;
}

void PersonnelSecurite::afficherInfos() const {
    Personne::afficherInfos();
    this->afficherInfosSpecifiques();
}

std::string PersonnelSecurite::getFonction() const {
    return fonction;
}

int PersonnelSecurite::getNumeroAgent() const {
    return numeroAgent;
}


