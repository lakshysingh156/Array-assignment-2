//Student ID:1024030975
//Lakshay Singh
//Assignment Q4e Solution
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);
    for (int i = 0; i < s.size(); i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') s[i] += 32;
    }
    cout << s << endl;
    return 0;
}

