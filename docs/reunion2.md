# Réunion 2 - 22/12/2026
Présents : Cyrano Sego, Dubravina Sophie, Alban Ostap
Absent : Chiariada Enzo


## Point sur les modules
- Cyrano (Statistiques) : programme terminé. Alban lui a envoyé test_stat.c pour le tester avec des données fictives
- Sophie (Boissons) : fonctions écrites, boissons.c et boissons.h avancés, envoyés sur sa branche à 19h21. Ne compile pas encore, quelqu'un est en train de l'aider
- Enzo (Caisse) : n'a pas pu avancer
- Alban (Interface) : doit avancer sur son programme

## À faire pour le 27/12 (jalon 2)
- Cyrano : tester stats.c avec test_stat.c
- Sophie : terminer boissons.c pour qu'il compile, puis ouvrir sa pull request
- Enzo : adapter caisse.c au nouveau caisse.h (détail ci-dessous), puis ouvrir sa pull request
- Alban : avancer sur l'interface, envoyer le compte rendu à Enzo

## Ce qu'il reste à faire à Enzo
caisse.c ne compile pas avec le caisse.h actuel de main.
- Récupérer main sur sa branche : `git switch module-caisse`, `git fetch`, `git merge origin/main`
- Enlever les pointeurs et les const : `Caisse c` et `c.nb` au lieu de `Caisse *c` et `c->nb`
- `initCaisse` : renvoie une Caisse avec les 6 valeurs (`valeur[]`) et 0 pièce
- Remplacer le tableau `VALEURS` par `c.valeur[i]`
- Écrire `indicePiece` et `ajouterPiece` (à la place de `encaisserPiece`)
- Écrire `calculerRendu` (remplit `rendu[]`) et `retirerPieces` (à la place de `rendreMonnaie`)
- Adapter `totalCaisse` et `afficherCaisse`
- Vérifier avec `make caisse.o`, puis committer depuis son compte
