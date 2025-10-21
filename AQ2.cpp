//Student ID: 1024030975
//Lakshay Singh
//Assignment Question 1 Solution

#include <iostream>
using namespace std;
int main(){
    int n, i, key, arr[100];
    cin >> n;
    for(i=0;i<n;i++) cin >> arr[i];
    cin >> key;
    int low=0, high=n-1, mid, flag=0;
    while(low<=high){
        mid=(low+high)/2;
        if(arr[mid]==key){ cout << "Found at " << mid; flag=1; break; }
        else if(arr[mid]<key) low=mid+1;
        else high=mid-1;
    }
    if(flag==0) cout << "Not Found";
    return 0;
} 

