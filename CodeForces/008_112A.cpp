#include <bits/stdc++.h>
using namespace std;

int main () {
    string a, b;
    cin >> a >> b;
    int ans = 0;
    for (int i=0 ; i<a.length() ; i++) {
        if (abs(tolower(a[i])-tolower(b[i]))==0) {
            ans = 0;
        }
        else{
            if (tolower(a[i])-tolower(b[i])<=-1) {
                ans = -1;
            }
            else { 
                ans = 1;
            }
            break;
        }
    }
    cout << ans;
}