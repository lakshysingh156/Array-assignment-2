//Student ID:1024030975
//Lakshay Singh
// Assignment Question Q4c Solution
#include <iostream>
using namespace std;
int main(){
    char s[100];
    cin.getline(s,100);
    int i=0,j=0;
    while(s[i]!='\0'){
        if(s[i]!='a'&&s[i]!='e'&&s[i]!='i'&&s[i]!='o'&&s[i]!='u'&&
           s[i]!='A'&&s[i]!='E'&&s[i]!='I'&&s[i]!='O'&&s[i]!='U'){
            s[j]=s[i]; j++;
        }
        i++;
    }
    s[j]='\0';
    cout << s;
    return 0;
}
