#include <stdio.h>
#include <stdlib.h>
#include "f.h"

int main()
{
  double min = 0, max1 = 0, max2 = 0, max3 = 0, max4 = 0, max5 = 0;
  double minV = 0, maxV = 0;
  double* a = 0, * b = 0, * c = 0, * d = 0, * e = 0;
  int n = 0;

  scanf_s("%d", &n);
  scanf_s("%lf", &minV);
  scanf_s("%lf", &maxV);

  a = ranarr(n, minV, maxV);
  b = ranarr(n, minV, maxV);
  c = ranarr(n, minV, maxV);
  d = ranarr(n, minV, maxV);
  e = ranarr(n, minV, maxV);

  max1 = func_max(a, n);
  max2 = func_max(b, n);
  max3 = func_max(c, n);
  max4 = func_max(d, n);
  max5 = func_max(e, n);

  min = func_min(a, b, c, d, e, n);

  free(a);
  free(b);
  free(c);
  free(d);
  free(e);

  printf("min = %lf\n, max1 = %lf\n, max2 = %lf\n, max3 = %lf\n, max4 = %lf\n, max5 = %lf\n", 
    min, max1, max2, max3, max4, max5);

  return 0;
}