//Student ID 1024030975
//Lakshay Singh
//Assignment Question 5c Solution

#include <iostream>
using namespace std;
int main(){
    int n; cin >> n;
    int lower[n*(n+1)/2], k=0;
    for(int i=0;i<n;i++)
        for(int j=0;j<=i;j++) cin >> lower[k++];
    k=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++)
            if(j<=i) cout << lower[k++] << " ";
            else cout << "0 ";
        cout << "\n";
    }
    return 0;
}
