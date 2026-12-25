#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, a, b, ans, curr;
    cin >> n;
    ans = 0;
    curr = 0;
    while (n--) {
        cin >> a;
        curr -= a;
        cin >> b;
        curr += b;
        ans = max(ans,curr);
    }
    cout << ans;
    return 0;
}