#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s >> s;   // first read is n (unused), second is the string
    int cnt_a = 0; int cnt_d = 0;

    for (char c:s) {
        if (c=='A') {
            cnt_a++;
        }
        else {
            cnt_d++;
        }
    }
    if (cnt_a>cnt_d) {
        cout << "Anton";
    }
    else if (cnt_d>cnt_a) {
        cout << "Danik";
    }
    else {
        cout << "Friendship";
    }
    return 0;
}