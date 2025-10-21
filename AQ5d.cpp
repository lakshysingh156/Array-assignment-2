//Student ID 1024030975
//Lakshay Singh
//Assignment Question 5d Solution

#include <iostream>
using namespace std;
int main(){
    int n; cin >> n;
    int upper[n*(n+1)/2], k=0;
    for(int i=0;i<n;i++)
        for(int j=i;j<n;j++) cin >> upper[k++];
    k=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++)
            if(j>=i) cout << upper[k++] << " ";
            else cout << "0 ";
        cout << "\n";
    }
    return 0;
}
