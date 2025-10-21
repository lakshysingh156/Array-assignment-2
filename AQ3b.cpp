//Student ID: 1024030975
//Lakshay Singh
//Assignment Question 3b Solution
#include <iostream>
using namespace std;
int main(){
    int n, i, arr[100], missing;
    cin >> n;
    for(i=0;i<n-1;i++) cin >> arr[i];
    int low=0, high=n-2;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]==mid+1) low=mid+1;
        else high=mid-1;
    }
    missing = low+1;
    cout << "Missing number is: " << missing;
    return 0;
}

