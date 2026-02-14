#include <cblas.h>
#include <iostream>

int main() {
  std::cout << "OpenBLAS" << std::endl;

  float a[3] = {1.0f, 2.0f, 3.0f};
  float b[3] = {4.0f, 5.0f, 6.0f};
  float c = cblas_sdot(3, a, 1, b, 1);
  std::cout << "c = " << c << std::endl;

//   int i = 0;
//   double A[6] = {1.0, 2.0, 1.0, -3.0, 4.0, -1.0};
//   double B[6] = {1.0, 2.0, 1.0, -3.0, 4.0, -1.0};
//   double C[9] = {.5, .5, .5, .5, .5, .5, .5, .5, .5};
//   cblas_dgemm(CblasColMajor, CblasNoTrans, CblasTrans, 3, 3, 2, 1, A, 3, B, 3,
//               2, C, 3);

//   for (i = 0; i < 9; i++)
//     printf("%lf ", C[i]);
//   printf("\n");

  return 0;
}