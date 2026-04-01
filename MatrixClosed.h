#pragma once
#include "Matrix.h"

class MatrixClosed : private Matrix {
public:
    MatrixClosed(int r = 0, int c = 0) : Matrix(r, c) {}

    MatrixClosed operator+(const MatrixClosed& other);
    MatrixClosed operator-(const MatrixClosed& other);
    MatrixClosed operator*(const MatrixClosed& other);

    MatrixClosed& operator++();

    void Set(int i, int j, int v) { SetElm(i, j, v); }
    int Get(int i, int j) const { return GetElm(i, j); }
};