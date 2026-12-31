#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    int ans = 0;
    cin >> n;
    vector <pair<int,int>> b;
    while (n--) {
        int h, a;
        cin >> h >> a;
        b.push_back({h,a});
    }
    for (int i=0 ; i<b.size() ; i++) {
        for (int j=0 ; j<b.size() ; j++) {
            if (b[i].first==b[j].second) {ans++;}
        }
    }
    cout << ans;
    return 0;
}