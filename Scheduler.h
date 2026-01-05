//
// Created by new on 9/19/2025.
//

#ifndef SIMULATEURPROJECT_SCHEDULER_H
#define SIMULATEURPROJECT_SCHEDULER_H

#include <iostream>
#include <memory>
#include <string>
#include <vector>

using namespace std;

// Class declarations
class Badge;
class LecteurBadge;
class Serveur;
class Personne;

/**
 * Classe Scheduler - Ordonnanceur pour simuler l'activité du système
 * Gère l'animation des processus et organise les demandes d'accès
 */
class Scheduler {
private:
    Serveur* serveur;
    //pour la gestion des listes de badges
    std::vector<shared_ptr<Badge>> badges;
    //pour la gestion des listes de lecteur de badge
    std::vector<std::shared_ptr<LecteurBadge>> lecteurs;
    //pour la gestion des personnes
    std::vector<std::shared_ptr<Personne>> personnes;

    int tempsSimulation; // Durée de simulation en minutes
    int tempsEcoule;     // Temps écoulé depuis le début

    // Méthodes privées pour la simulation
    void genererDemandeAleatoire() const;

    static int obtenirIndexAleatoire(int max);

public:

    // Constructeur
    Scheduler(Serveur* srv);
    Scheduler(Serveur* srv, const int dureeSimulation);

    // Destructeur
    ~Scheduler();

    // Enregistrement des entités de badges
    void ajouterBadge(const shared_ptr<Badge>& badge);

    // Enregistrement des entités de lecteur de badges
    void ajouterLecteur(const shared_ptr<LecteurBadge>& lecteur);

    // Enregistrement des entités de Personnes
    void ajouterPersonne(const shared_ptr<Personne>& personne);

    // Gestion de la simulation
    void simulation();

    // Configuration
    void setTempsSimulation(int minutes);
    int getTempsSimulation() const;
    int getTempsEcoule() const;

};


#endif //SIMULATEURPROJECT_SCHEDULER_H