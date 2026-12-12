#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<int> snacks;
int can_calm_down(int cand) {
    int bundle = 0;
    for(int stick: snacks) {
        bundle += stick / cand;
        if(bundle >= m) return 1;
    }
    return bundle >= m;
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    cin >> m >> n;
    snacks.resize(n);
    for(int i = 0; i < n; i++) {
        cin >> snacks[i];
    }
    int l = 0;
    int r = 1000000000;
    
    while(l < r) {
        int mid = l + (r - l + 1)/ 2;
        if(can_calm_down(mid)) {
            l = mid;
        } else {
            r = mid - 1;
        }
    }
    
    cout << l << endl;
    return 0;
}