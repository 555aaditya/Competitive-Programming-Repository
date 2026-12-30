#include <bits/stdc++.h>
using namespace std;

int main() {
    string n;
    int lucky;
    cin >> n;
    lucky = 0;

    for (char i : n) {
        if (i=='4' || i=='7') lucky++;
    }
    if (lucky==4 || lucky==7) { cout << "YES"; }
    else { cout << "NO"; }
}