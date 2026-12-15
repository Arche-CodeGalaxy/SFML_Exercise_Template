# CodeGalaxy — Mission SFML : Contrôleur & Collisions 2D

## Objectif
Implémenter le déplacement normalisé, le maintien dans l'arène et la détection de collision d'un vaisseau/joueur dans `PlayerController.cpp`.

---

## Prérequis
* **Visual Studio** avec la charge de travail **Développement Desktop en C++** (incluant *Outils CMake C++ pour Windows*).
* **Git** installé sur ta machine.

---

## Lancement avec Visual Studio

### Méthode 1 : Ouverture directe du dossier (Recommandée)
1. Clone ce dépôt sur ta machine.
2. Ouvre **Visual Studio** et clique sur **Ouvrir un dossier local**, puis sélectionne le dossier du dépôt.
3. Attends la fin de la génération automatique du cache CMake dans la barre d'état en bas *(si besoin, fais un clic droit sur `CMakeLists.txt` > **Générer le cache**).*
4. Dans la barre d'outils en haut, clique sur le menu déroulant **Sélectionner l'élément de démarrage** :
   * Choisis **`game.exe`** pour lancer la fenêtre graphique et tester tes déplacements.
   * Choisis **`run_tests.exe`** pour exécuter les tests unitaires automatisés.
5. Appuie sur **F5** (ou **Ctrl + F5**) pour compiler et exécuter.

### Méthode 2 : Générer une solution `.sln` classique
Si tu préfères travailler avec un fichier `.sln`, ouvre un terminal (**Developer Command Prompt for VS**) à la racine du dépôt et exécute :
```bash
cmake -B build -A x64
```
Ouvre ensuite le fichier **`build/CodeGalaxy_SFML_Exercise.sln`** dans Visual Studio.

---

## Consignes & Validation
1. Ouvre **`PlayerController.cpp`** et complète les 4 étapes (`TODO 1` à `TODO 4`).
2. Vérifie en local que **`run_tests.exe`** affiche `All tests passed successfully!`.
3. Pousse tes modifications sur GitHub :
   ```bash
   git add .
   git commit -m "Complete SFML mission"
   git push
   ```
4. Retourne dans **CodeGalaxy** et clique sur **Vérifier mon travail**.
