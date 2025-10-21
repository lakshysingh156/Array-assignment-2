//Student ID 1024030975
//Lakshay Singh
//Assignment Question 6c Solution

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int r1, c1, n1, r2, c2, n2;
    cin >> r1 >> c1 >> n1;
    vector<vector<int>> a(n1, vector<int>(3));
    for (int i = 0; i < n1; i++)
        cin >> a[i][0] >> a[i][1] >> a[i][2];

    cin >> r2 >> c2 >> n2;
    vector<vector<int>> b(n2, vector<int>(3));
    for (int i = 0; i < n2; i++)
        cin >> b[i][0] >> b[i][1] >> b[i][2];

    if (c1 != r2) {
        cout << "Multiplication not possible\n";
        return 0;
    }

    vector<vector<int>> res(r1, vector<int>(c2, 0));

    for (int i = 0; i < n1; i++)
        for (int j = 0; j < n2; j++)
            if (a[i][1] == b[j][0])
                res[a[i][0]][b[j][1]] += a[i][2] * b[j][2];

    int count = 0;
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c2; j++)
            if (res[i][j] != 0)
                count++;

    cout << r1 << " " << c2 << " " << count << "\n";
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c2; j++)
            if (res[i][j] != 0)
                cout << i << " " << j << " " << res[i][j] << "\n";

    return 0;
}
