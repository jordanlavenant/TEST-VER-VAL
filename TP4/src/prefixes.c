
/*@
  // * Q3
  requires n >= 0;
  requires \valid(a + (0 .. n-1));
  requires \valid(b + (0 .. n-1));
  
  ensures 0 <= \result <= n;
  ensures \forall integer k; 0 <= k < \result ==> a[k] == b[k];
  ensures \result < n ==> a[\result] != b[\result];

  // * Q2
  assigns \nothing;
*/
int prefixes(int n, int a[], int b[]){
  int i = 0;
  /*@
    // * Q2
    loop assigns i;
    // * Q4
    loop invariant 0 <= i <= n;
    loop invariant \forall integer k; 0 <= k < i ==> a[k] == b[k];

    // * Q1
    loop variant n - i;
  */
  while(i < n && a[i] == b[i]){
    i++;
  }
  return i;
}
