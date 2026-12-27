# Tests des saisies invalides

| Test | Résultat attendu | Résultat obtenu |
|---|---|---|
| Lettre au menu | Saisie invalide, entrez un nombre |« Saisie invalide, entrez un nombre »|
| 0 au menu principal | Valeur hors limites |« Valeur hors limites » |
| -5 au menu principal | Valeur hors limites |« Valeur hors limites » |
| 99999 au menu principal | Valeur hors limites |« Valeur hors limites » |
| Choix 6 puis 7 | Ce choix n'existe pas |« Ce choix n'existe pas » |
| Pièce de 30 | Pièce refusée |« Pièce refusée » |
| Code faux 3 fois | Accès refusé, retour au menu |« Accès refusé », retour au menu |
| Boisson en rupture | N'est plus disponible |« n'est plus disponible » |
