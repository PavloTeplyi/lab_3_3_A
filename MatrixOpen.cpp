#include "MatrixOpen.h"

MatrixOpen MatrixOpen::operator+(const MatrixOpen& other) {
    MatrixOpen res(rows, cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            res.a[i][j] = a[i][j] + other.a[i][j];

    return res;
}

MatrixOpen MatrixOpen::operator-(const MatrixOpen& other) {
    MatrixOpen res(rows, cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            res.a[i][j] = a[i][j] - other.a[i][j];

    return res;
}

MatrixOpen MatrixOpen::operator*(const MatrixOpen& other) {
    MatrixOpen res(rows, other.cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < other.cols; j++) {
            res.a[i][j] = 0;
            for (int k = 0; k < cols; k++)
                res.a[i][j] += a[i][k] * other.a[k][j];
        }

    return res;
}

MatrixOpen& MatrixOpen::operator++() {
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            a[i][j]++;

    return *this;
}