//
// Created by new on 10/3/2025.
//

#include "Enseignant.h"

int Enseignant::compteurEmploye = 827836;

Enseignant::Enseignant(const std::string& nom, const std::string& prenom, const std::string& grade)
    : Personne(nom, prenom), grade(grade), estChercheur(false),
    numeroEmploye(compteurEmploye++) {
    statut = "enseignant";
    initialiserGroupesParDefaut();
}

Enseignant::Enseignant(const std::string& nom, const std::string& prenom, const std::string& grade,
                       const std::string& email, const std::string& departement)
    : Personne(nom, prenom, email, departement), grade(grade),
      estChercheur(false), numeroEmploye(++compteurEmploye) {
    statut = "enseignant";
    initialiserGroupesParDefaut();
}

Enseignant::~Enseignant() {
    std::cout << "Destruction de l'enseignant " << this->getNomComplet() << std::endl;
}

string Enseignant::getStatut() const {
    if (estChercheur) {
        return "enseignant-chercheur";
    }
    return "enseignant";
}

void Enseignant::initialiserGroupesParDefaut() {
    this->ajouterGroupe("Enseignants");

    if (estChercheur) {
        this->ajouterGroupe("Chercheurs");
    }
}

void Enseignant::afficherInfosSpecifiques() const {
    //std::cout << "--- Informations Enseignant ---" << std::endl;
    std::cout << "Grade: " << grade << std::endl;
    std::cout << "Numéro employé: " << numeroEmploye << std::endl;

    if (!specialite.empty()) {
        std::cout << "Spécialité: " << specialite << std::endl;
    }

    if (estChercheur) {
        std::cout << "Statut: Enseignant-Chercheur" << std::endl;
        if (!laboratoire.empty()) {
            std::cout << "Laboratoire: " << laboratoire << std::endl;
        }
    }
}

void Enseignant::afficherInfos() const {
    Personne::afficherInfos();
    this->afficherInfosSpecifiques();

}

string Enseignant::getGrade() const {
    return grade;
}

string Enseignant::getSpecialite() const {
    return specialite;
}

bool Enseignant::getEstChercheur() const {
    return estChercheur;
}

std::string Enseignant::getLaboratoire() const {
    return laboratoire;
}

int Enseignant::getNumeroEmploye() const {
    return numeroEmploye;
}

void Enseignant::setGrade(const std::string& grade) {
    this->grade = grade;
}

void Enseignant::setSpecialite(const std::string& specialite) {
    this->specialite = specialite;
}

void Enseignant::setEstChercheur(bool chercheur) {
    this->estChercheur = chercheur;

    if (chercheur && !appartientAuGroupe("Chercheurs")) {
        ajouterGroupe("Chercheurs");
    } else if (!chercheur && appartientAuGroupe("Chercheurs")) {
        supprimerGroupe("Chercheurs");
    }
}

void Enseignant::setLaboratoire(const std::string& labo) {
    this->laboratoire = labo;
}

void Enseignant::ajouterStatutChercheur(const std::string& laboratoire) {
    estChercheur = true;
    this->laboratoire = laboratoire;

    if (!appartientAuGroupe("Chercheurs")) {
        ajouterGroupe("Chercheurs");
    }

    std::cout << getNomComplet() << " est maintenant enseignant-chercheur au "
              << laboratoire << std::endl;
}

void Enseignant::retirerStatutChercheur() {
    estChercheur = false;
    laboratoire = "";

    if (appartientAuGroupe("Chercheurs")) {
        supprimerGroupe("Chercheurs");
    }

    std::cout << getNomComplet() << " n'est plus chercheur" << std::endl;
}

bool Enseignant::peutAccederBureaux() {
    return true; //par defaut tous les profs peuvent acceder aux bureaux
}