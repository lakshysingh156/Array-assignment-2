// Student ID: 1024030975
//Lakshay Singh
//Assignment Question 8 Solution
#include <iostream>
using namespace std;

int main(){
    int n, count = 0;
    cout << "Enter size of array"; 
    cin >> n;

    int A[n];
    cout << "Enter " << n << "elements" << endl;
    for (int i = 0; i < n; i++) cin >> A[i];

    for (int i = 0; i < n; i++) {
        int j;
        for (j = 0; j < i; j++) {
            if (A[i] == A[j]) break;
        }
        if (j == i) 
        count++;
    }

    cout << "Total distinct elements " << count << endl;
    return 0;
}
