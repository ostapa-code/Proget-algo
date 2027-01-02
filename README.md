# Proget-algo
# Distributeur de boissons chaudes

Projet C - ISEN 1 - Décembre 2026

## Équipe
| Membre | Rôle | Module | Fichiers |
|---|---|---|---|
| Chiariada Enzo | Développeur | Caisse | caisse.h, caisse.c |
| Dubravina Sophie | Développeur | Boissons | boissons.h, boissons.c |
| Ostap Alban | Chef de projet et responsable des envois | Interface | interface.h, interface.c, main.c |
| Sego Cyrano| Développeur | Statistiques | stats.h, stats.c |

## Planning prévu
| Date | Objectif |
|---|---|
| 16/12 | Équipe déclarée, dépôt créé |
| 17/12 | Réunion 1, répartition des modules, fichiers .h |
| 18/12 | Jalon 1 : dépôt public, README, 4 fichiers .h, issues |
| 19/12 au 22/12 | Codage des modules, une fonction par commit |
| 23/12 | Réunion 2, fusion et test d'une vente complète |
| 27/12 | Jalon 2 : version v0.1 étiquetée, vente complète |
| 29/12 | Version v1.0 |
| 30/12 | Réunion 3, fiches modules, choix d'une évolution |
| 03/01 | Rendu final : code, rapport, diaporama |
| 04/01 | Soutenance (date à confirmer) |

## Planning réel
| Date | Réalisé | Écart |
|---|---|---|
| 16/12 | Dépôt créé, README, .gitignore | Conforme |
| 17/12 | Réunion 1, Makefile, branche et pull request Interface, issues Interface | Conforme |
| 18/12 | Fusion de Boissons (PR #7), Caisse (PR #15) et Statistiques (PR #18) | Caisse déjà codée en entier, en avance |
| 19/12 | Fichiers .h et Makefile revus ; Interface : lireEntier, demarrer | Interface sur sa branche, pas encore fusionnée |
| 20/12 | Interface : main, menuPrincipal, verifierCode, vente d'une boisson | menuProprietaire reste à faire |
| 22/12 | Statistiques sans pointeurs fusionnées (PR #23) | boissons.c vide, caisse.c à adapter à caisse.h : la compilation échoue |
| 23/12 | Vérification de main après les fusions du 22/12 au soir (boissons et interface, avec le menu propriétaire) | caisse.c reste à adapter à caisse.h : la compilation échoue encore |
| 26/12 | Saisies invalides testées, caisse fusionnée (PR #26), vente complète avec rendu de monnaie | Caisse adaptée après le 23/12 |
| 27/12 | Jalon 2 : Release v0.1, tests remplis, CHANGELOG | Conforme |
| 28/12 | Version v1.0 étiquetée ; évolution « choix du sucre » ajoutée dans l'interface | v1.0 en avance d'un jour |

## Compiler
make
(make clean pour supprimer les fichiers générés)

## Utiliser
./distributeur
les étapes:
- initialiser la caisse : en saisissant un à un le nombre de chaque pièce et de chaque produit
- Choisir le code propriétaire (de 0000 à 9999)
- choisir un produit par son numéro et si c'est une boisson qui peut avoir besoin de sucre le nombre de sucre est demandé (0 à 3).
- donner la monnaie demandée avec des pièces acceptées ( 5c, 10c, 20c, 50c, 100c ou/et 200c)
- si l'entrée de pièce est plus important que le prix du produit le distributeur rends le reste
- Si le choix de numéro de la demande est 8 le distributeur demande le code propriétaire et montre l'état de la caisse (si 3 codes faux d'affilés retour à l'acceuil)
- Si le choix de numéro de la demande est 9 le distributeur demande le code propriétaire et montre le menu propriétaire composé de commande comme arrêter la machine, cloturer la journée, retour à l'acceuil, bilan de semaine ou de journée ...
  



## Utilisation de l'IA
Outil utilisé : Claude (Anthropic).

| Aide apportée | Détail |
|---|---|
| Git et GitHub | commandes, branches, pull requests, réparation d'un dépôt local abîmé |
| Organisation | proposition du planning, aide à la rédaction du suivi dans le README et du CHANGELOG |
| Structure du code | proposition des fichiers .h, du Makefile et du squelette de main.c |
| Interface | description pas à pas des algorithmes de interface.c |
| Vérification | compilation du projet et test d'une vente avec une caisse provisoire, non ajoutée au dépôt |
| Tests et caisse (26/12) | étapes pour tester les saisies invalides, vérification de la fusion de la caisse, proposition d'un rendu de monnaie avec des boucles (sans récursivité) |
| Version v1.0 (28/12) | texte du CHANGELOG, commandes Git, tests de la version étiquetée par l'IA, brouillon pour la réunion 4 |
| Choix du sucre (28/12) | code proposé par l'IA, intégré, relu et testé par Alban ; tests complémentaires par l'IA |

Les propositions ont été relues et adaptées par l'équipe, et chacun doit
pouvoir expliquer le code de son module.
