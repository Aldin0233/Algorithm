#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    int n, k;
    cin >> n >> k;
    vector<int> s(n);
    for(int i = 0; i < n; i++) {
        cin >> s[i];
    }
    int l = 0;
    int r = 0;
    int max_cnt = 0;
    int odd_cnt = 0;
    int even_cnt = 0;
    while(r < n) {
        if(s[r] & 1) {
            odd_cnt++;
            while(odd_cnt > k) {
                if(s[l] & 1) {
                    odd_cnt--;
                } else {
                    even_cnt--;
                }
                l++;
            }
        } else {
            even_cnt++;
        }
        r++;
        max_cnt = max(max_cnt, even_cnt);
    }
    cout << max_cnt << endl;
    return 0;
}