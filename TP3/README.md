# TP3

## Borne inférieure dans un tableau

### 1

```bash
e-acsl-gcc ex1.c -O ex1.out -o ex1.instr.c
```

Syntaxe valide

```c
/*@
// commentaire
requires \valid(a + (0 .. n-1));
// commentaire
requires \forall integer i; 0 <= i < n-1 ==> a[i] <= a[i+1];
// commentaire
ensures \result == n || a[\result] >= key;
*/
```

### 2
