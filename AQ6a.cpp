//Student ID 1024030975
//Lakshay Singh
//Assignment Question 6a Solution
// Sparse Matrix Transpose using Triplet Representation

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int rows, cols, n;
    cout << "Enter number of rows and columns: ";
    cin >> rows >> cols;

    cout << "Enter number of non-zero elements: ";
    cin >> n;

    vector<vector<int>> triplet(n + 1, vector<int>(3));
    vector<vector<int>> transpose(n + 1, vector<int>(3));

    triplet[0][0] = rows;
    triplet[0][1] = cols;
    triplet[0][2] = n;

    cout << "Enter row, column and value for each non-zero element:\n";
    for (int i = 1; i <= n; i++) {
        cin >> triplet[i][0] >> triplet[i][1] >> triplet[i][2];
    }

    cout << "\nOriginal Sparse Matrix (Triplet form):\n";
    cout << "Row\tCol\tVal\n";
    for (int i = 0; i <= n; i++) {
        cout << triplet[i][0] << "\t" << triplet[i][1] << "\t" << triplet[i][2] << "\n";
    }

    transpose[0][0] = triplet[0][1];
    transpose[0][1] = triplet[0][0];
    transpose[0][2] = triplet[0][2];

    int k = 1;
    for (int i = 0; i < cols; i++) {
        for (int j = 1; j <= n; j++) {
            if (triplet[j][1] == i) {
                transpose[k][0] = triplet[j][1];
                transpose[k][1] = triplet[j][0];
                transpose[k][2] = triplet[j][2];
                k++;
            }
        }
    }

    cout << "\nTranspose Sparse Matrix (Triplet form):\n";
    cout << "Row\tCol\tVal\n";
    for (int i = 0; i <= n; i++) {
        cout << transpose[i][0] << "\t" << transpose[i][1] << "\t" << transpose[i][2] << "\n";
    }

    return 0;
}
