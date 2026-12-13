#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int solution = 0;
    
    while (n--) {
        int a, b, c;
        cin >> a >> b >> c;
        if (a+b+c >= 2) {
            solution ++;
        }
        cout << solution << '\n';
    }
    return 0;
}