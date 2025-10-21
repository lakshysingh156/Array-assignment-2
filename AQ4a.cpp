//Student ID: 1024030975
//Lakshay Singh
//Assignment Question 4a Solution
#include <iostream>
using namespace std;
int main(){
    char s1[100], s2[100];
    cin.getline(s1,100);
    cin.getline(s2,100);
    int i=0,j=0;
    while(s1[i]!='\0') i++;
    while(s2[j]!='\0'){ s1[i]=s2[j]; i++; j++; }
    s1[i]='\0';
    cout << s1;
    return 0;
}

