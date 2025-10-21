// Student ID: 1024030975
//Lakshay Singh
//Assignment Question 6b Solution

#include <iostream>
using namespace std;

int main() {
    int r1, c1, n1, n2;
    int A[20][3], B[20][3], C[40][3];
    int i, j, k;

    cout << "Enter rows, cols of matrices: ";
    cin >> r1 >> c1;

    cout << "Enter no. of non-zero elements in Matrix 1: ";
    cin >> n1;
    A[0][0] = r1; A[0][1] = c1; A[0][2] = n1;

    cout << "Enter triplets for Matrix 1:\n";
    for (i = 1; i <= n1; i++) {
        cin >> A[i][0] >> A[i][1] >> A[i][2];
    }

    cout << "Enter no. of non-zero elements in Matrix 2: ";
    cin >> n2;
    B[0][0] = r1; B[0][1] = c1; B[0][2] = n2;

    cout << "Enter triplets for Matrix 2:\n";
    for (i = 1; i <= n2; i++) {
        cin >> B[i][0] >> B[i][1] >> B[i][2];
    }

    if (A[0][0] != B[0][0] || A[0][1] != B[0][1]) {
        cout << "Addition not possible\n";
        return 0;
    }

    i = j = k = 1;
    C[0][0] = r1; C[0][1] = c1;

    while (i <= n1 && j <= n2) {
        if (A[i][0] < B[j][0] || (A[i][0] == B[j][0] && A[i][1] < B[j][1])) {
            C[k][0] = A[i][0];
            C[k][1] = A[i][1];
            C[k][2] = A[i][2];
            i++; k++;
        }
        else if (B[j][0] < A[i][0] || (B[j][0] == A[i][0] && B[j][1] < A[i][1])) {
            C[k][0] = B[j][0];
            C[k][1] = B[j][1];
            C[k][2] = B[j][2];
            j++; k++;
        }
        else {
            int sum = A[i][2] + B[j][2];
            if (sum != 0) {
                C[k][0] = A[i][0];
                C[k][1] = A[i][1];
                C[k][2] = sum;
                k++;
            }
            i++; j++;
        }
    }

    while (i <= n1) {
        C[k][0] = A[i][0];
        C[k][1] = A[i][1];
        C[k][2] = A[i][2];
        i++; k++;
    }

    while (j <= n2) {
        C[k][0] = B[j][0];
        C[k][1] = B[j][1];
        C[k][2] = B[j][2];
        j++; k++;
    }

    C[0][2] = k - 1;

    cout << "\nResult Matrix Triplet:\n";
    for (i = 1; i <= C[0][2]; i++) {
        cout << C[i][0] << " " << C[i][1] << " " << C[i][2] << "\n";
    }

    return 0;
}
