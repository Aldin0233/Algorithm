#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<int> trees;
int find_height(int cand) {
    long long int bundle = 0;
    for(int tree: trees) {
        bundle += (tree - cand) > 0 ? tree - cand : 0;
        if(bundle >= m) return 1;
    }
    return 0;
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    cin >> n >> m;
    trees.resize(n);
    for(int i = 0; i < n; i++) {
        cin >> trees[i];
    }
    int l = 0;
    int r = 1000000000;
    
    while(l < r) {
        int mid = l + (r - l + 1)/ 2;
        if(find_height(mid)) {
            l = mid;
        } else {
            r = mid - 1;
        }
    }
    
    cout << l << endl;
    return 0;
}