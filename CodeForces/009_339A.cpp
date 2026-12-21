#include <bits/stdc++.h>
using namespace std;

int main () {
    string s;
    cin >> s;
    vector <int> a;
    for (int i=0 ; i<s.length() ; i+=2) {
        a.push_back((s[i]-'0'));
    }
    sort(a.begin(),a.end());
    for (int i=0 ; i<a.size() ; i++) {
        s[i*2] = a[i] + '0';
    }
    cout << s << '\n';
}