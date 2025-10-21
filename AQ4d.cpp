//Student ID:1024030975
//Lakshay Singh
//Assignment Question 4d Solution

#include <iostream>
#include <cstring>
using namespace std;
int main(){
    int n,i,j;
    char s[10][50], temp[50];
    cin >> n;
    for(i=0;i<n;i++) cin >> s[i];
    for(i=0;i<n-1;i++)
        for(j=i+1;j<n;j++)
            if(strcmp(s[i],s[j])>0){ strcpy(temp,s[i]); strcpy(s[i],s[j]); strcpy(s[j],temp); }
    for(i=0;i<n;i++) cout << s[i] << "\n";
    
    return 0;
}

