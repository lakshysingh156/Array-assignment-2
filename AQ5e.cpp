//Student ID 1024030975
//Lakshay Singh
//Assignment Question 5e Solution

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter size of symmetric matrix ";
    cin >> n;

    vector<int> sym(n * (n + 1) / 2);
    int k = 0;

    cout << "Enter elements of upper triangle\n";
    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            cin >> sym[k++];
        }
    }
    cout << "Symmetric Matrix\n";
    k = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j >= i)
                cout << sym[k++] << " ";
            else
                cout << sym[(j * (2 * n - j + 1)) / 2 + (i - j)] <<" ";
        }
        cout << " \n ";
    }

    return 0;
} 
