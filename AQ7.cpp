// Student ID: 1024030975
//Lakshay Singh
//Assignment Question 7 Solution
#include <iostream>
using namespace std;

int main() {
    int n, count = 0;
    cin >> n;
    int A[n];
    for (int i = 0; i < n; i++) cin >> A[i];

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (A[i] > A[j]) count++;
        }
    }
    cout << count << endl;
    return 0;
}
