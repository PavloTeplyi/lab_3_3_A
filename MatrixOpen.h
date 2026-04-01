#pragma once
#include "Matrix.h"

class MatrixOpen : public Matrix {
public:
    MatrixOpen(int r = 0, int c = 0) : Matrix(r, c) {}

    MatrixOpen operator+(const MatrixOpen& other);
    MatrixOpen operator-(const MatrixOpen& other);
    MatrixOpen operator*(const MatrixOpen& other);

    MatrixOpen& operator++(); 
};