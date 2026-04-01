#include "Matrix.h"

Matrix::Matrix(int r, int c) {
    rows = r;
    cols = c;

    a = new int* [rows];
    for (int i = 0; i < rows; i++)
        a[i] = new int[cols] { 0 };
}

Matrix::Matrix(const Matrix& other) {
    rows = other.rows;
    cols = other.cols;

    a = new int* [rows];
    for (int i = 0; i < rows; i++) {
        a[i] = new int[cols];
        for (int j = 0; j < cols; j++)
            a[i][j] = other.a[i][j];
    }
}

Matrix::~Matrix() {
    for (int i = 0; i < rows; i++)
        delete[] a[i];
    delete[] a;
}

void Matrix::SetElm(int i, int j, int value) {
    a[i][j] = value;
}

int Matrix::GetElm(int i, int j) const {
    return a[i][j];
}

istream& operator>>(istream& in, Matrix& m) {
    for (int i = 0; i < m.rows; i++)
        for (int j = 0; j < m.cols; j++)
            in >> m.a[i][j];
    return in;
}

ostream& operator<<(ostream& out, const Matrix& m) {
    for (int i = 0; i < m.rows; i++) {
        for (int j = 0; j < m.cols; j++)
            out << m.a[i][j] << " ";
        out << endl;
    }
    return out;
}