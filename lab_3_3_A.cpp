#include <iostream>
#include "Matrix.h"
#include "MatrixOpen.h"
#include "MatrixClosed.h"

using namespace std;

int main() {

    cout << "=== OPEN INHERITANCE TEST ===\n";

    MatrixOpen A(2, 2), B(2, 2);

    // заповнення A
    A.SetElm(0, 0, 1);
    A.SetElm(0, 1, 2);
    A.SetElm(1, 0, 3);
    A.SetElm(1, 1, 4);

    // заповнення B
    B.SetElm(0, 0, 5);
    B.SetElm(0, 1, 6);
    B.SetElm(1, 0, 7);
    B.SetElm(1, 1, 8);

    MatrixOpen C = A + B;

    cout << "A + B:\n";
    cout << C;

    MatrixOpen D = A - B;

    cout << "A - B:\n";
    cout << D;

    MatrixOpen E = A * B;

    cout << "A * B:\n";
    cout << E;

    ++A;

    cout << "++A:\n";
    cout << A;


    cout << "\n";

    MatrixClosed X(2, 2), Y(2, 2);

    X.Set(0, 0, 1);
    X.Set(0, 1, 1);
    X.Set(1, 0, 1);
    X.Set(1, 1, 1);

    Y.Set(0, 0, 2);
    Y.Set(0, 1, 2);
    Y.Set(1, 0, 2);
    Y.Set(1, 1, 2);

    MatrixClosed Z = X + Y;

    cout << "X + Y:\n";

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++)
            cout << Z.Get(i, j) << " ";
        cout << endl;
    }

    MatrixClosed K = X * Y;

    cout << "X * Y:\n";

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++)
            cout << K.Get(i, j) << " ";
        cout << endl;
    }

    ++X;

    cout << "++X:\n";
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++)
            cout << X.Get(i, j) << " ";
        cout << endl;
    }

    cout << "\n=== END ===\n";

    return 0;
}