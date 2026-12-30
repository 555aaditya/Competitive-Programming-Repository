#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int group = 0;
    string prev = "";
    while (n--) {
        string s;
        cin >> s;
        if (s!=prev) {group++;}
        prev = s;
    }
    cout << group;
    return 0;
}