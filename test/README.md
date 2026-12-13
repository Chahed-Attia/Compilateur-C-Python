# Tests du compilateur

Un fichier `.c` = un test

Pour ajouter un test, il suffit de créer un nouveau fichier `.c` dans le dossier de votre choix
(ou dans un nouveau sous-dossier). Tout test placé dans un dossier nommé `erreurs` doit produire une erreur.

Les commentaires `//` et `/* */` sont autorisés : ils sont retirés avant la compilation.
Le commentaire en tête de chaque test indique ce que doit afficher le programme.

## Lancer les tests

Depuis le dossier `rendu projet compilation/` :

```
run_tests.bat                       tous les tests
run_tests.bat boucles               tous les tests de test/boucles
run_tests.bat boucles/while         un seul test (affiche aussi le code généré)
run_tests.bat test/boucles/while.c  idem, avec le chemin complet
```

Avec WSL, utiliser `sh run_tests.sh` ou `python3 test_runner.py` avec les mêmes arguments.

Le code assembleur de `test/X/Y.c` est écrit dans `test_output/X/Y.txt`.
En cas d'erreur, le message est ajouté à la fin du fichier (`EXCEPTION : ...`).
