/*@
  // * Q1
  decreases i;
  // * Q2
  assigns \nothing;
*/
int maxRec (int maxCourrant, int i, int n, int tab[]){
  if (i == 0){return maxCourrant;}
  else if (tab[i-1] > maxCourrant){return maxRec(tab[i-1], i-1, n, tab);}
  else return maxRec(maxCourrant, i-1, n, tab);
}

/*@
  // * Q3
  requires n > 0;
  requires \valid(tab + (0 .. n-1));

  ensures \forall integer k; 0 <= k < n ==> tab[k] <= \result;
  ensures \exists integer k; 0 <= k < n && tab[k] == \result;

  // * Q2
  assigns \nothing;
*/
int max(int n, int tab[]){
  int maxCourrant = tab[n-1];
  for(int i = n-1; i>0; i--){
    if(tab[i-1] > maxCourrant){
        maxCourrant = tab[i-1];
      }
  }
  return maxCourrant;
}
