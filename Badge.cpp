//
// Created by new on 9/19/2025.
//

#include "Badge.h"
#include "Personne.h"
#include <ctime>
#include <iomanip>
#include <sstream>

using namespace std;

int Badge::compteurId = 1;


Badge::Badge(const string& name, const string& status)
    : name(name), status(status), idBadge(compteurId++) {}

Badge::Badge(std::shared_ptr<Personne> &personne)
    : idBadge(compteurId++), proprietaire(personne), etatBadge("actif") {

    // Génération automatique de la date de création
    auto now = time(0);
    auto tm = *localtime(&now);
    ostringstream oss;
    oss << put_time(&tm, "%Y-%m-%d");
    dateCreation = oss.str();

    // Date d'expiration par défaut : 1 an
    auto futureTime = now + 365 * 24 * 3600; // +1 an en secondes
    auto futureTm = *std::localtime(&futureTime);
    ostringstream ossExpired;
    ossExpired << std::put_time(&futureTm, "%Y-%m-%d");
    dateExpiration = ossExpired.str();
}

Badge::Badge(const Badge& other) {
    if (this != &other) {
        this->proprietaire = other.proprietaire;
        this->etatBadge = other.etatBadge;
        this->idBadge = other.idBadge;
        this->dateExpiration = other.dateExpiration;
        this->dateCreation = other.dateCreation;
    }
}


Badge::Badge(std::shared_ptr<Personne> personne, const std::string& etat)
    : Badge(personne) {
    etatBadge = etat;
}


Badge::Badge(std::shared_ptr<Personne> personne, const string& etat,
             const string& dateExp)
    : Badge(personne, etat) {
    dateExpiration = dateExp;
}

Badge::~Badge() {
    cout << "Destruction du  Badge" << endl;
}

// Getters implementation
string Badge::getName() const {
    return proprietaire ? proprietaire->getNomComplet() : "Badge sans proprietaire";
}

string Badge::getStatus() const {
    return proprietaire ? proprietaire->getStatut() : "inconnu";
}

int Badge::getId() const {
    return idBadge;
}

shared_ptr<Personne> Badge::getProprietaire() const {
    return proprietaire;
}

string Badge::getEtatBadge() const {
    return etatBadge;
}

string Badge::getDateCreation() const {
    return dateCreation;
}

string Badge::getDateExpiration() const {
    return dateExpiration;
}


// Méthodes de gestion du badge
void Badge::activerBadge() {
    etatBadge = "actif";
    cout << "Badge " << idBadge << " activer pour " << getName() << endl;
}

void Badge::suspendreBadge() {
    etatBadge = "suspendu";
    cout << "Badge " << idBadge << " suspendu pour " << getName() << endl;
}

void Badge::desactiverBadge() {
    etatBadge = "desactive";
    std::cout << "Badge " << idBadge << " desactiver pour " << getName() << std::endl;
}

bool Badge::estActif() const {
    return etatBadge == "actif";
}

/*
 * retourne les groupes de droits auxquels appartient la personne a qui est associe ce badge
 */
const vector<string>& Badge::getGroupesDroits() const {
    static vector<std::string> empty;
    return proprietaire ? proprietaire->getGroupesDroits() : empty;
}

//verifie si le badge associe a une personne quelconque appartient a un groupe donne
bool Badge::appartientAuGroupe(const string& groupe) const {
    return proprietaire ? proprietaire->appartientAuGroupe(groupe) : false;
}

// Setters
void Badge::setEtatBadge(const string& etat) {
    etatBadge = etat;
}

void Badge::setDateExpiration(const string& dateExp) {
    dateExpiration = dateExp;
}

void Badge::afficherInfosBadge() const {
    cout << "=== Informations Badge " << idBadge << " ===" << endl;
    cout << "Proprietaire: " << getName() << endl;
    cout << "Statut proprietaire: " << getStatus() << endl;
    cout << "Etat badge: " << etatBadge << endl;
    cout << "Date creation: " << dateCreation << endl;
    cout << "Date expiration: " << dateExpiration << endl;
    cout << "Badge actif: " << (estActif() ? "Oui" : "Non") << endl;

    if (proprietaire) {
        cout << "Groupes: ";
        const auto& groupes = getGroupesDroits();
        if (groupes.empty()) {
            cout << "Aucun";
        } else {
            for (size_t i = 0; i < groupes.size(); ++i) {
                cout << groupes[i];
                if (i < groupes.size() - 1) {
                    cout << ", ";
                }
            }
        }
        cout << endl;
    }
}

std::ostream& operator<<(std::ostream& os, const Badge& badge) {
    os << "Badge ID:" << badge.idBadge << " - " << badge.getName()
       << " (" << badge.getStatus() << ") - Etat: " << badge.etatBadge;

    if (badge.proprietaire) {
        const auto& groupes = badge.getGroupesDroits();
        os << " - Groupes: ";
        if (groupes.empty()) {
            os << "Aucun";
        } else {
            for (size_t i = 0; i < groupes.size(); ++i) {
                os << groupes[i];
                if (i < groupes.size() - 1) {
                    os << ", ";
                }
            }
        }
    }

    return os;
}
