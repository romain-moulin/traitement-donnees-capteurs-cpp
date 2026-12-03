# 📡 Traitement et Analyse de Données de Capteurs (C++)

Application développée en **C++** dans le cadre du cursus ingénieur informatique à l'**UTBM**, dédiée à l'acquisition, la structuration en mémoire et l'analyse algorithmique de flux de données issus de capteurs (notamment de température).

---

## 🎯 Contexte et objectifs
Les systèmes embarqués et IoT génèrent des volumes continus de mesures brutes qui doivent être structurées et filtrées avant toute exploitation. Ce projet répond à trois enjeux techniques :
1. **Modéliser** différents types de capteurs et leurs relevés via une architecture Orientée Objet modulaire.
2. **Structurer** efficacement les séries temporelles en mémoire afin d'optimiser les accès et les parcours.
3. **Analyser** les flux pour extraire des indicateurs statistiques et détecter d'éventuelles anomalies.

---

## ⚙️ Fonctionnalités principales
- **Modélisation des capteurs :** encapsulation des propriétés et comportements des capteurs (identifiant, unité, plage de validité, génération/lecture de mesures via `temperature_sensor.h` et modules associés).
- **Acquisition et parsing :** importation et nettoyage de jeux de données depuis des fichiers structurés (`.csv` / `.txt`) ou simulation de flux en continu.
- **Traitement algorithmique :**
  - Filtrage des valeurs aberrantes ou hors seuils critiques.
  - Calcul d'indicateurs statistiques (moyenne glissante, minimum, maximum, écart-type).
  - Tri et recherche rapide sur les relevés horodatés.
- **Restitution :** affichage formaté des résultats et génération de synthèses d'analyse dans la console / fichiers de sortie.

---

## 🗂️ Structure du dépôt
```text
traitement-donnees-capteurs-cpp/
├── main.cpp                 # Point d'entrée et orchestration des scénarios de test
├── temperature_sensor.h     # Définition de la classe capteur de température
├── ...                      # Autres fichiers d'en-tête (.h) et d'implémentation (.cpp)
└── README.md                # Documentation du projet
```

---

## 🛠️ Technologies et concepts C++ mis en œuvre
- **Langage :** C++ (standard C++17)
- **Paradigme :** Programmation Orientée Objet (classes, encapsulation, héritage/polymorphisme)
- **Gestion mémoire & Structures :** pointeurs, références, conteneurs de la bibliothèque standard (`STL`) et gestion dynamique
- **Entrées / Sorties :** manipulation de flux fichiers (`fstream`) et flux standards (`iostream`)

---

## 🚀 Compilation et exécution

1. **Cloner le dépôt :**
   ```bash
   git clone https://github.com/romain-moulin/traitement-donnees-capteurs-cpp.git
   cd traitement-donnees-capteurs-cpp
   ```

2. **Compiler le projet avec `g++` :**
   ```bash
   g++ -std=c++17 -Wall -Wextra *.cpp -o analyse_capteurs
   ```

3. **Lancer le programme :**
   ```bash
   ./analyse_capteurs
   ```

---

## 👤 Auteur
- **Romain Moulin** — Étudiant ingénieur en informatique à l'UTBM (Spécialisation Data / IA / Développement Logiciel)
- 🔗 [Profil LinkedIn](https://www.linkedin.com/in/romain-moulin-utbm)
