//
// Created by new on 9/23/2025.
//

#include "Personne.h"
#include <algorithm>

using namespace  std;

// Initialisation de la variable statique
int Personne::compteurId = 1;

Personne::Personne(const string& nom, const string& prenom)
    : nom(nom), prenom(prenom), idPersonne(compteurId++) {
}

Personne::Personne(const string& nom, const string& prenom, const string& departement)
    : nom(nom), prenom(prenom), idPersonne(compteurId++) {
}

Personne::Personne(const string& nom, const string& prenom,
                   const string& email, const string& departement)
    : nom(nom), prenom(prenom), idPersonne(compteurId++),
      email(email), departement(departement) {
}
Personne::~Personne() {
    cout << "Destruction de Personne: " << this->getNomComplet() << endl;
}


string Personne::getNom() const {
    return nom;
}

string Personne::getPrenom() const {
    return prenom;
}

string Personne::getNomComplet() const {
    return prenom + " " + nom;
}

string Personne::getStatut() const {
    return statut;
}

int Personne::getId() const {
    return idPersonne;
}

string Personne::getEmail() const {
    return email;
}

string Personne::getDepartement() const {
    return departement;
}

void Personne::setEmail(const string& email) {
    this->email = email;
}

void Personne::setDepartement(const string& departement) {
    this->departement = departement;
}

void Personne::setStatut(const string& status) {
    this->statut = status;
}

string Personne::getSexe() const {
    return sexe;
}

void Personne::setSexe(const string &sexe) {
    this->sexe = sexe;
}



void Personne::ajouterGroupe(const string& groupe) {
    if (!appartientAuGroupe(groupe)) {
        groupesDroits.push_back(groupe);
        cout << "Groupe '" << groupe << "' ajouter a " << getNomComplet() << endl;
    } else {
        cout << getNomComplet() << " appartient deja au groupe '" << groupe << "'" << endl;
    }
}

void Personne::supprimerGroupe(const string& groupe) {
    auto it = find(groupesDroits.begin(), groupesDroits.end(), groupe);
    if (it != groupesDroits.end()) {
        groupesDroits.erase(it);
        cout << "Groupe '" << groupe << "' supprime pour " << getNomComplet() << endl;
    } else {
        cout << getNomComplet() << " n'appartient pas au groupe '" << groupe << "'" << endl;
    }
}

const vector<string>& Personne::getGroupesDroits() const {
    return groupesDroits;
}

bool Personne::appartientAuGroupe(const std::string& groupe) const {
    return ranges::find(groupesDroits, groupe) != groupesDroits.end();
}

void Personne::afficherInfos() const {
    cout << "=== Informations de " << getNomComplet() << " ===" << endl;
    cout << "ID: " << idPersonne << endl;
    cout << "Statut: " << statut << endl;
    if (!email.empty()) {
        cout << "Email: " << email << endl;
    }
    if (!departement.empty()) {
        cout << "Departement: " << departement << endl;
    }
    cout << "Groupes: ";
    if (groupesDroits.empty()) {
        cout << "Aucun";
    } else {
        for (size_t i = 0; i < groupesDroits.size(); ++i) {
            cout << groupesDroits[i];
            if (i < groupesDroits.size() - 1) {
                cout << ", ";
            }
        }
    }
    cout << std::endl;
}

void Personne::afficherGroupes() const {
    std::cout << "Groupes de " << getNomComplet() << ": ";
    if (groupesDroits.empty()) {
        cout << "Aucun groupe";
    } else {
        for (size_t i = 0; i < groupesDroits.size(); ++i) {
            cout << groupesDroits[i];
            if (i < groupesDroits.size() - 1) {
                cout << ", ";
            }
        }
    }
    cout << std::endl;
}

//operateur de sortie
ostream& operator<<(ostream& os, const Personne& personne) {
    os << "Personne ID:" << personne.idPersonne << " - " << personne.getNomComplet()
       << " (" << personne.statut << ")";

    if (!personne.departement.empty()) {
        os << " - " << personne.departement;
    }

    os << " - Groupes: ";
    if (personne.groupesDroits.empty()) {
        os << "Aucun";
    } else {
        for (size_t i = 0; i < personne.groupesDroits.size(); ++i) {
            os << personne.groupesDroits[i];
            if (i < personne.groupesDroits.size() - 1) {
                os << ", ";
            }
        }
    }

    return os;
}