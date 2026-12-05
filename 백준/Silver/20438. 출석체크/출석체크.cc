#include <bits/stdc++.h>
using namespace std;

int n, k, q, m;
vector<int> arr, visited, prefix;

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    cin >> n >> k >> q >> m;
    arr.resize(n + 3);
    visited.resize(n + 3, 0);
    prefix.resize(n + 3);
    for(int i = 1; i <= k; i++) {
        int num;
        cin >> num;
        visited[num] = -1;
    }
    
    for(int i = 0; i < q; i++) {
        int x;
        cin >> x;
        if(visited[x] == -1) continue;
        for(int j = x; j < n + 3; j += x) {
            if(visited[j] == -1) continue;
            visited[j] = 1;
        }
    }
    prefix[0] = prefix[1] = prefix[2] = 0;
    for (int i = 3; i < n + 3; i++) {
        prefix[i] = prefix[i - 1];
        if(visited[i] == 1) continue;
        prefix[i]++;
    }
    for(int i = 0; i < m; i++) {
        int s, e;
        cin >> s >> e;
        cout << prefix[e] - prefix[s - 1] << '\n';
    }
    return 0;
}