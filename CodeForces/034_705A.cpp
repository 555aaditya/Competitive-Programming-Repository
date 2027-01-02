#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    string a = "I hate";
    string b = "I love";

    for (int i = 1; i <= n; i++) {
        if (i % 2 == 1) cout << a;   
        else            cout << b;   

        if (i != n) cout << " that ";
    }
    cout << " it";
    return 0;
}