# Compilateur de Mini-C en Python

Portage du projet Java de Thomas Neuville (Polytech APP4, dépôt Compilateur-du-C).
Le dossier est autonome. Il contient le compilateur Python, les sources de test du projet
initial et un exemple. Python 3.10 ou supérieur suffit pour produire l’assembleur.
Aucun paquet pip ni environnement Java requis. GCC sert uniquement au mode natif.

## Premier essai dans WSL

Depuis le terminal Ubuntu de ce PC, lancer

```bash
cd "/mnt/c/Users/Administrateur/Desktop/rendu projet compilation"
python3 main.py exemple.c --gcc -o programme
./programme
```

Le programme affiche 55, la somme des carrés de 1 à 5. Le binaire créé dans WSL est un
programme Linux. Modifier exemple.c et relancer les deux dernières commandes pour tester.

## Options

| Commande | Effet |
| --- | --- |
| `python3 main.py exemple.c` | Affiche l’assembleur du cours |
| `python3 main.py < exemple.c` | Lit le code sur l’entrée standard |
| `python3 main.py exemple.c -o exemple.txt` | Écrit l’assembleur dans un fichier |
| `python3 main.py exemple.c --cours` | Utilise l’instruction dbg du support à la place de debug |
| `python3 main.py exemple.c --gcc` | Produit le binaire a.out |
| `python3 main.py exemple.c --gcc -o programme` | Choisit le nom de l’exécutable |
| `python3 main.py -h` | Affiche l’aide |

Une compilation réussie renvoie 0. Une erreur de compilation renvoie 1 et une erreur
d’accès ou d’usage renvoie 2. Les diagnostics sont envoyés sur la sortie d’erreur.
Enchaîner la compilation et l’exécution avec `&&` pour éviter de lancer une version
précédente après un échec.

## Langage du cours

- Fonctions entières, paramètres entiers, appels imbriqués et récursion. Définir les
  fonctions avant leur utilisation. Le point d’entrée est `int main()`. Le retour
  implicite vaut 0. Un retour explicite s’écrit `return expression;`.
- Déclarations simples et multiples, initialisation, blocs, masquage, affectations
  chaînées. Déclarer chaque variable avant usage et l’initialiser avant lecture.
- Priorités décroissantes des opérateurs binaires, avec associativité à gauche sauf
  pour l’affectation à droite.

```text
* / %
+ -
< > <= >=
== !=
&&
||
=
```

- Parenthèses, moins unaire, négation logique, évaluation en court-circuit de
  `&&` et `||`. Les booléens valent 0 ou 1.
- `if`, `else`, `while`, `do ... while`, `for` avec sections facultatives,
  `break`, `continue`, blocs et instructions vides.
- `debug expression;` affiche un entier par ligne en mode natif. Commentaires
  `//` et `/* ... */`, fichiers UTF-8 avec ou sans BOM, fins de ligne Windows.

Ce sous-ensemble exclut notamment les en-têtes, printf, void, les pointeurs,
les tableaux, les chaînes, les flottants, les variables globales et i++.
Écrire `i = i + 1`. Éviter les divisions par zéro et les dépassements d’entiers.

## Comment fonctionne le compilateur ?

```text
        Programme source (.c)
                  │
                  ▼
    ┌───────────────────────────┐
    │  Compilateur en Python    │
    │                           │
    │    Analyse lexicale       │
    │             ↓             │
    │    Analyse syntaxique     │
    │             ↓             │
    │    Analyse sémantique     │
    │             ↓             │
    │    Génération de code     │
    └───────────────────────────┘
                  │
                  ▼
     Assembleur de la machine à pile  ← sortie par défaut
                  │
                  │ avec --gcc uniquement
                  ▼
      Traduction en C11 par Python
                  │
                  ▼
          Compilation par GCC
                  │
                  ▼
           Exécutable natif
```

## Étapes de compilation

Le code reprend le [plan du cours](https://github.com/jordanlavenant/polytech-app4/tree/main/compilation/s)
et le squelette Python du TP. Pour suivre un exemple, partir de `compiler` dans
`compilateur/generation.py`. Chaque objet conserve son propre état. On peut ainsi
compiler plusieurs fichiers successivement sans partager leurs variables.

1. **lexique.py** lit les caractères avec `init` et `next`. Le token à lire est
   `courant`, celui que l’on vient de consommer est `last`. `check` avance si le
   type correspond. `accept` exige le type et signale une erreur sinon.
2. **arbre.py** définit `NodeType`, `Node` et les constructeurs du TP.
   Dans **syntaxe.py**, `AnaSynt` appelle `F` pour construire une fonction.
   `I` lit une instruction. `E` et `EE` appliquent les priorités. `P` traite les
   préfixes, `S` les appels et `A` les atomes. Par exemple, `2 + 3 * 4` produit
   un nœud ND_ADD avec deux enfants, la constante 2 et le produit de 3 par 4.
3. **semantique.py** vérifie cet arbre par `AnaSem` et `semnode`. Dans
   **table_symbole.py**, `begin` ouvre un bloc et `end` le ferme. `declare`
   vérifie les doublons du bloc courant et `find` cherche du bloc le plus
   intérieur au plus extérieur. Chaque référence reçoit un indice de pile.
4. **generation.py** appelle `AnaSem` pour chaque fonction puis `gennode` pour
   émettre les instructions. Pour `debug 2 + 3 * 4;` on obtient successivement
   `push 2`, `push 3`, `push 4`, `mul`, `add`, `debug`. La limite est de
   1 000 000 octets. L’option `--cours` change uniquement le nom de l’instruction
   d’affichage en `dbg`. Les étiquettes et conventions d’appel restent celles
   du projet Java. Cette option et `--gcc` s’utilisent séparément.
5. **natif.py** traduit cet assembleur en C11 et le transmet à GCC sur son entrée
   standard. Chaque appel possède sa propre pile et ses variables locales.
   Cette étape supplémentaire permet d’exécuter les programmes sans simulateur du cours.

## Vérification

```bash
sh run_tests.sh
sh run_tests.sh boucles
sh run_tests.sh boucles/while fonctions/ackermann
python3 test_runner.py test/boucles/while.c
python3 test_integration.py
```

Le lanceur accepte plusieurs fichiers ou dossiers, avec ou sans extension .c.
Sous Windows, run_tests.bat utilise le lanceur Python py. Les tests d’intégration
sont prévus pour WSL avec GCC. Les 1 227 fichiers du corpus vérifient l’acceptation
ou le rejet à la compilation. Un fichier placé dans un dossier erreurs doit être
refusé. Les sorties suivent la même arborescence dans test_output avec l’extension
.txt. Pour un seul test, le résultat est également affiché. Les tests d’intégration
vérifient séparément un exemple d’assembleur, les diagnostics et une exécution native.
