#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

/*@
// commentaire
requires \valid(a + (0 .. n-1));
// commentaire
requires \forall integer i; 0 <= i < n-1 ==> a[i] <= a[i+1];
// commentaire
ensures \result == n || a[\result] >= key;
*/
int lower_bound(int n, int a[], int key)
{
  int lo = 0, hi = n;
  while (lo < hi) {
    int mid = lo + (hi - lo) / 2;
    if (a[mid] <= key)
      lo = mid + 1;
    else
      hi = mid;
  }
  return lo;
}

int main(void)
{
  srand(12345);
  for (int t = 0; t < 100000; t++) {
    int n = rand() % 10;
    int a[10];
    for (int i = 0; i < n; i++) {
      a[i] = rand() % 5;
    }
    // tri de la liste
    for (int i = 0; i < n; i++) {
      for (int j = i + 1; j < n; j++) {
        if (a[i] > a[j]) {
          int tmp = a[i];
          a[i] = a[j];
          a[j] = tmp;
        }
      }
    }
    int key = rand() % 6;
    int l = lower_bound(n, a, key);
    assert(l == n || a[l] >= key);
  }
  printf("Test réussi!\n");
  return 0;
}
