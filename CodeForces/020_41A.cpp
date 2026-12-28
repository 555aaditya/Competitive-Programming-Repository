#include <bits/stdc++.h>
using namespace std;

int main() {
    string a, b; 
    cin >> a;
    cin >> b;
    int n = a.length();

    if (a.length() != b.length()) {
        cout << "NO";
        return 0;
    }
    for (int i=0 ; i<n ; i++) {
        if (a[i]!=b[n-i-1]) {
            cout << "NO";
            return 0;
        }
    }
    cout << "YES";
}