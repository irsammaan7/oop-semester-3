#include "Matrix.h"
#include <iostream>
#include <cstdlib>

using namespace std;

Matrix :: Matrix(int **m, int r, int c):matrix(m),rows(r),cols(c){}
Matrix :: ~Matrix(){}