# TP4

## Commandes

```bash
frama-c-gui fichier.c &
```

## Plus grand préfixe commun

### 1 Variant de boucle

`n - i`

### 2 Assignations de boucle

Sur la boucle car elle modifie `i`

```c
/*@
    loop assigns i;
*/
```

### 3 Contrat pour la fonction

```c
/*@
    // * Q3
    requires n >= 0;
    requires \valid(a + (0 .. n-1));
    requires \valid(b + (0 .. n-1));

    ensures 0 <= \result <= n;
    ensures \forall integer k; 0 <= k < \result ==> a[k] == b[k];
    ensures \result == n || a[\result] != b[\result];
*/
```

### 4 Invariants de boucles

```c
/*@
    // * Q4
    loop invariant 0 <= i <= n;
    loop invariant \forall integer k; 0 <= k < i ==> a[k] == b[k];
*/
```

## Copie tronquée
