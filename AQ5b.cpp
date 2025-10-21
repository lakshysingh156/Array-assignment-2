//Student ID 1024030975
//Lakshay Singh
//Assignment Question 5b Solution

#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int tri[3*n-2], k=0;
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            if(i==j||i==j+1||i==j-1) cin >> tri[k++];
    k=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++)
            if(i==j||i==j+1||i==j-1) cout << tri[k++] << " ";
            else cout << "0 ";
        cout << "\n";
    }
    return 0;
}
