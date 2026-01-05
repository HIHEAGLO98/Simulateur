//
// Created by new on 9/19/2025.
//

#include "Scheduler.h"
#include "Serveur.h"
#include "Badge.h"
#include "LecteurBadge.h"
#include "Personne.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <thread>
#include <chrono>
#include <fstream>
#include <unistd.h>

using namespace std;

Scheduler::Scheduler(Serveur* srv)
    : serveur(srv), tempsSimulation(60), tempsEcoule(0) { // 60 min = 1h par défaut
    std::cout << "Scheduler initialisé (durée: " << tempsSimulation << " minutes)" << std::endl;
}

Scheduler::Scheduler(Serveur* srv, const int dureeSimulation)
    : serveur(srv), tempsSimulation(dureeSimulation), tempsEcoule(0) {
    std::cout << "Scheduler initialisé (durée: " << tempsSimulation << " minutes)" << std::endl;
}

Scheduler::~Scheduler() {
    std::cout << "Scheduler arrêté (temps total écoulé: " << tempsEcoule << " minutes)" << std::endl;
}

void Scheduler::ajouterBadge(const shared_ptr<Badge>& badge) {
    badges.push_back(badge);
    std::cout << "Badge ajouté au scheduler (total: " << badges.size() << ")" << std::endl;
}

void Scheduler::ajouterLecteur(const shared_ptr<LecteurBadge>& lecteur) {
    lecteurs.push_back(lecteur);
    std::cout << "Lecteur ajouté au scheduler (total: " << lecteurs.size() << ")" << std::endl;
}

void Scheduler::ajouterPersonne(const shared_ptr<Personne>& personne) {
    personnes.push_back(personne);
    std::cout << "Personne ajoutée au scheduler (total: " << personnes.size() << ")" << std::endl;
}

void Scheduler::simulation() {
    if (badges.empty() || lecteurs.empty()) {
        std::cout << "Simulation impossible: badges ou lecteurs manquants" << std::endl;
        return;
    }

    std::cout << "\n=== DÉBUT DE LA SIMULATION ===" << std::endl;
    std::cout << "Nombre de badges: " << badges.size() << std::endl;
    std::cout << "Nombre de lecteurs: " << lecteurs.size() << std::endl;
    std::cout << "Durée de Simulation: " << tempsSimulation << " minutes" << std::endl;

    // Simulation simple : générer des demandes aléatoires
    int nombreDemandes = tempsSimulation / 10; // 1 demande toutes les 10 minutes

    for (int i = 0; i < nombreDemandes; ++i) {
        genererDemandeAleatoire();
        tempsEcoule += 10;

        //temporisation
        usleep(500000);
    }

    //Redirection vers fichier
    cout << "\n=== SAUVEGARDE DES INFORMATIONS ===" << endl;
    ofstream fichier("rapport_personnes_badges.txt");
    if (fichier.is_open()) {
        fichier << "=== RAPPORT DU SYSTEME PERSONNE-BADGE ===" << endl << endl;

        fichier << "PERSONNES ENREGISTREES:" << endl;
        for (auto & personne : personnes) {
            fichier<< *personne << endl;
        }

        fichier << "BADGES ASSOCIES:" << endl;
        for (auto & badge : badges) {
            fichier << *badge << endl;
        }

        fichier << "LECTEURS DE BADGES:" << endl;
        for (auto & lecteur : lecteurs) {
            fichier << *lecteur << endl;
        }
        fichier.close();
        cout << "Rapport sauvegarde dans 'rapport_personnes_badges.txt'" << endl;
    }
    std::cout << "\n=== FIN DE LA SIMULATION ===" << std::endl;
    std::cout << "Temps total écoulé: " << tempsEcoule << " minutes" << std::endl;
}


void Scheduler::genererDemandeAleatoire() const {
    if (badges.empty() || lecteurs.empty()) {
        return;
    }

    // Choisir un badge et un lecteur au hasard
    int indexBadge = obtenirIndexAleatoire(badges.size());
    int indexLecteur = obtenirIndexAleatoire(lecteurs.size());

    // Effectuer la demande d'accès vers le serveur
    serveur->askAccesRequest(*badges[indexBadge], *lecteurs[indexLecteur]);
}

int Scheduler::obtenirIndexAleatoire(int max) {
    return rand() % max;
}


void Scheduler::setTempsSimulation(int minutes) {
    tempsSimulation = minutes;
    std::cout << "Durée de simulation configurée: " << tempsSimulation << " minutes" << std::endl;
}

int Scheduler::getTempsSimulation() const {
    return tempsSimulation;
}

int Scheduler::getTempsEcoule() const {
    return tempsEcoule;
}
