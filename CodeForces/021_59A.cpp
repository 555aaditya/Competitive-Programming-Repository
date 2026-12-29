#include <bits/stdc++.h>
using namespace std;

int main() {
    string s; cin >> s;
    int n = s.length();
    int u = 0;
    for (char &c : s) {
        if (isupper(c)) {
            u++;
        }
    }
    if (u>(n/2)) {
        for (char &c : s) c = toupper(c);
    }
    else {
        for (char &c : s) c = tolower(c);
    }
    cout << s;
    return 0;
}