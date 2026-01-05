//
// Created by new on 9/19/2025.
//

#ifndef SIMULATEURPROJECT_SERVEUR_H
#define SIMULATEURPROJECT_SERVEUR_H
#include <iostream>
#include <string>
#include "LecteurBadge.h"
#include "Badge.h"
#include  "GestionnaireDroits.h"
#include <vector>
#include <map>

using namespace std;


class Badge;
class LecteurBadge;

class Serveur {
private:
    string name;
    string ip;
    vector<string> logsAccesAutorises;
    vector<string> logsAccesRefuses;
    GestionnaireDroits gestionnaireDroits;

public:
    //constructeur par defaut
    Serveur();

    Serveur(const std::string& nom,const std::string& ip);

    //operateur d'affectation
    Serveur& operator=(const Serveur& other);

    //constructeur par recopie
    Serveur(const Serveur& otherServeur);

    //destructeur
    ~Serveur();

    string getName() {
        return name;
    }
    void setName(string name) {
        this->name = name;
    }

    string getIP() {
        return ip;
    }

    void setIP(string ip) {
        this->ip = ip;
    }

    // Gestion des logs
    void saveLogAutorized() const;

    void saveLogRefused() const;


    //void consoleWrite(const std::string &data);
    //void fileWrite(const std::string& data, const std::string& );
    friend std::ostream& operator<<(std::ostream& os, const Serveur& serveur);

    bool askAccesRequest(Badge& badge, LecteurBadge& lecteur);

    void ajouterLogAutorise(const string& log);

    void ajouterLogRefuse(const string& log) ;

    // Sauvegarde des logs
    void saveLogs() const;

    void showConfiguration() const;


};


#endif //SIMULATEURPROJECT_SERVEUR_H