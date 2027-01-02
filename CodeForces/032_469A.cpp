#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,p,q;
    cin >> n;
    set <int> ans;
    cin >> p;
    while (p--) {
        int i;
        cin >> i;
        ans.insert(i);
    }
    cin >> q;
    while (q--) {
        int i;
        cin >> i;
        ans.insert(i);
    }
    if (ans.size()==n) {cout << "I become the guy."; return 0;}
    else {cout << "Oh, my keyboard!"; return 0;}
}
