#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    double sum = 0;
    double ans = 0;
    cin >> n;
    vector <double> a;
    while (n--) {
        int i;
        cin >> i;
        a.push_back(i);
    }

    for (int i=0; i<a.size() ; i++) {
        sum += a[i];
    }
    ans = sum/a.size();
    cout << fixed << setprecision(12) << ans;
    return 0;
}