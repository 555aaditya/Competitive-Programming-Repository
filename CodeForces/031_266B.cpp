#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, t;
    cin >> n >> t;
    string s;
    cin >> s;
    while (t--) {
        string g = s;
        for (int i=0 ; i<n-1 ; i++) {   
            if (g[i]=='B' && g[i+1]=='G') {
                swap(s[i],s[i+1]);  
            }
        }
    }
    cout << s;
    return 0;
}