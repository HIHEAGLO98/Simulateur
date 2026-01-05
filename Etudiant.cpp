//
// Created by new on 10/3/2025.
//

#include "Etudiant.h"

//ce compteur est pris à titre indicatif
int Etudiant::compteurEtudiant = 124671;

Etudiant::Etudiant(const std::string& nom, const std::string& prenom, const std::string& niveau)
    : Personne(nom, prenom), niveau(niveau), numeroEtudiant(compteurEtudiant++) {
    statut = "etudiant";
    initialiserGroupesParDefaut();
}

Etudiant::Etudiant(const std::string& nom, const std::string& prenom, const std::string& niveau,
                   const std::string& email, const std::string& departement)
    : Personne(nom, prenom, email, departement), niveau(niveau),
      numeroEtudiant(compteurEtudiant++) {
    statut = "etudiant";
    initialiserGroupesParDefaut();
}

Etudiant::~Etudiant() {
    std::cout << "Destruction de l'étudiant " << getNomComplet() << std::endl;
}

std::string Etudiant::getStatut() const {
    return "etudiant";
}

void Etudiant::initialiserGroupesParDefaut() {
    ajouterGroupe("Etudiants");
}

void Etudiant::afficherInfosSpecifiques() const {
    //std::cout << "--- Informations Étudiant ---" << std::endl;
    std::cout << "Niveau: " << niveau << std::endl;
    std::cout << "Numéro étudiant: " << numeroEtudiant << std::endl;

}

void Etudiant::afficherInfos() const {
    // Appeler la méthode de la classe de base
    Personne::afficherInfos();
    this->afficherInfosSpecifiques();
}

string Etudiant::getNiveau() const {
    return niveau;
}

int Etudiant::getNumeroEtudiant() const {
    return numeroEtudiant;
}
void Etudiant::setNiveau(const std::string& niveau) {
    this->niveau = niveau;
}
