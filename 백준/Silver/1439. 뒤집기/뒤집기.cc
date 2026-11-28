#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    int one = 0, zero = 0;
    int prev;
    cin >> s;
    prev = s[0] - '0';
    for(int i = 1; s[i] != '\0'; i++) {
        if(prev != s[i] - '0') {
            if(prev) one++;
            else zero++;
            prev ^= 1;
        }
    }
    if(prev) one++;
    else zero++;
    cout << min(one, zero);
    return 0;
}