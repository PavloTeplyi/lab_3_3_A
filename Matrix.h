#pragma once
#include <iostream>
using namespace std;

class Matrix {
protected:
    int rows, cols;
    int** a;

public:
    Matrix(int r = 0, int c = 0);
    Matrix(const Matrix& other);
    ~Matrix();

    void SetElm(int i, int j, int value);
    int GetElm(int i, int j) const;

    friend istream& operator>>(istream& in, Matrix& m);
    friend ostream& operator<<(ostream& out, const Matrix& m);
};