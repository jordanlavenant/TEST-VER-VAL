# TP2

## Extraction derniers éléments d'une liste

### 1

La longueur de la liste en sortie est égale à $n$

### 3

Les tests échouaient car si $n$ était supérieur à la longueur du tableau initial $xs$, alors on renvoyait le tableau en entrée.

De plus, si on a $n = 0$, la fonction renvoie tout le tableau, au lieu d'un tableau vide.

### 4

La longueur de la liste en sortie est égale à $n$ ou la longueur initiale de $xs$ si $n > len(xs)$

### 6

$xs[-0:]$ est équivalent à $xs[0:]$, ce qui est équivalent à juste $xs$, et donc renvoie tout le tableau.

Pour corriger la fonction `derniers`, on peut gérer le cas avec $n = 0$, et renvoyer un tableau vide.

### 7

Le problème a été résolu avec la condition initiale sur $n = 0$.

## La fonction du miroir d'une liste

### 1

- La **propriété de l'invariance**, par rapport à la longueur, et l'ensemble des éléments, dans l'ordre inverse. Et l'ensemble des éléments initiale et du miroir sont identiques.
- La **propriété de l'inversion**, si on applique 2 fois la fonction `miroir`, on est censé retrouver le résultat initiale.

### 3

On constate avec un test minimal, que le tableau n'est pas inversé, via un test de référence.

La fonction `miroir` renvoie maintenant `l[::-1]`

### 4

Le problème a été résolu

## Verification de palindrome

- La **propriété de l'invariance**, par rapport à la longueur
- La **propriété de l'inversion**, si on applique 2 fois la fonction `palindrome`, on est censé avoir $true$ si la chaîne est un palindrome
