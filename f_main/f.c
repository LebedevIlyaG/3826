#include <stdlib.h>
#include "f.h"

double* ranarr(int n, double min, double max)
{
  double* c = 0;
  int i = 0;
  if (n <= 0)
  {
    printf("Error size!!!\n n = %d\n", n);
    return 0;
  }
  c = (double*)malloc(n * sizeof(double));
  for (i = 0; i < n; i++)
  {
    int v = rand();
    c[i] = (((double)v) / RAND_MAX) * (max - min) + min;
  }
  return c;
}

double func_max(double arr[], int size)
{
  double max = 0;
  int i = 0;
  if (size <= 0)
  {
    printf("Error size!!!\n n = %d\n", size);
    return 0;
  }
  max = arr[0];
  for (i = 1; i < size; i++)
  {
    if (max < arr[i])
      max = arr[i];
  }
  return max;
}
double func_min(double* arr1, double* arr2,
  double* arr3, double* arr4, double* arr5, int n)
{
  int i = 0;
  double min = 0;
  if (n <= 0)
  {
    printf("Error size!!!\n n = %d\n", n);
    return 0;
  }

  min = arr1[0];
  for (i = 0; i < n; i++)
  {
    if (min > arr1[0])
      min = arr1[0];
    if (min > arr2[0])
      min = arr2[0];
    if (min > arr3[0])
      min = arr3[0];
    if (min > arr4[0])
      min = arr4[0];
    if (min > arr5[0])
      min = arr5[0];
  }

  return min;
}
