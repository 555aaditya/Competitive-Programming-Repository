#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, h , ans;
    cin >> n >> h;
    ans = n;
    vector <int> a;
    while (n--) {
        int i;
        cin >> i;
        a.push_back(i);
    }
    for (int i=0 ; i<a.size() ; i++) {
        if (a[i]>h) {
            ans++;
        }
    }
    cout << ans;
    return 0;
}
