//Student ID:1024030975
//Lakshay Singh\
// Assignment Question 4b Solution
#include <iostream>
using namespace std;
int main(){
    char s[100];
    cin.getline(s,100);
    int i=0;
    while(s[i]!='\0') i++;
    for(int j=i-1;j>=0;j--) cout << s[j];
    return 0;
}
