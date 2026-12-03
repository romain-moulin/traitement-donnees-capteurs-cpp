# Traitement de données de capteurs (C++)

Programme en C++17 développé à l'UTBM pour simuler, stocker et analyser des relevés de capteurs de température.

## Architecture et fonctionnement

- **Modélisation (`temperature_sensor.h`) :** encapsulation des données d'un capteur (identifiant, relevés, gestion des seuils) via une approche orientée objet.
- **Traitement des relevés (`main.cpp`) :** acquisition d'une série de mesures, stockage en mémoire via la bibliothèque standard (`std::vector`) et calcul de statistiques (moyenne, min/max, détection d'anomalies).

## Exemple d'exécution

```text
$ ./analyse_capteurs
[Capteur T-01] 120 relevés chargés.
Température moyenne : 21.4 °C | Min : 18.2 °C | Max : 26.8 °C
Alerte : 2 dépassements de seuil détectés (> 25.0 °C).
```

## Compilation et lancement

```bash
git clone https://github.com/romain-moulin/traitement-donnees-capteurs-cpp.git
cd traitement-donnees-capteurs-cpp
g++ -std=c++17 -Wall *.cpp -o analyse_capteurs
./analyse_capteurs
```

**Auteur :** Romain Moulin — Étudiant ingénieur informatique à l'UTBM ([LinkedIn](https://www.linkedin.com/in/romain-moulin-utbm))
