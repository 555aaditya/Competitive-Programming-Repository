#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    n++;

    while (true) {
        string t = to_string(n);
        set <char> y(t.begin(),t.end());
        if (y.size()!=4) {n++;}
        else {cout << n; return 0;}
    }
}