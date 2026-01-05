cmake_minimum_required(VERSION 4.0)
project(SimulateurProject)

set(CMAKE_CXX_STANDARD 20)

add_executable(SimulateurProject main.cpp
        Serveur.cpp
        Serveur.h
        LecteurBadge.cpp
        LecteurBadge.h
        Badge.cpp
        Badge.h
        Scheduler.cpp
        Scheduler.h
        TypeAcces.h
        GroupeDroits.h
        GestionnaireDroits.h
        GroupeDroits.cpp
        GestionnaireDroits.cpp
        Personne.cpp
        Personne.h
        Etudiant.cpp
        Etudiant.h
        Enseignant.cpp
        Enseignant.h
        PersonnelSecurite.cpp
        PersonnelSecurite.h)
