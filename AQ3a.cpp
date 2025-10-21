//Linear time
//Student ID: 1024030975
//Lakshay Singh
//Assignment Question 3 Solution

#include <iostream>
using namespace std;
int main(){
    int n, i, total, sum=0;
    cin >> n;
    int arr[n-1];
    for(i=0;i<n-1;i++){ cin >> arr[i]; sum+=arr[i]; }
    total = n*(n+1)/2;
    cout << "Missing number: " << total-sum;
    return 0;
}
