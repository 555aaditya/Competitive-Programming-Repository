#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    while (n--) {
        int m;
        cin >> m;
        vector <int> arr;

        for (int i=0 ; i<m ; i++) {
            int element;
            cin >> element;
            arr.push_back(element);
        }
        int ans = max(arr[0],arr[m-1])-1;
        
        for (int i=1 ; i<m-1 ; i++) {
            ans = max(ans,arr[i]-2);
        }
        cout << ans << '\n';

    }
    return 0;
}