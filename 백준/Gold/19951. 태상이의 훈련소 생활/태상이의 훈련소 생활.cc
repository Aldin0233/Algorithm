#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<int> arr, diff;

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    cin >> n >> m;
    arr.resize(n + 1); diff.resize(n + 2);
    for(int i = 1; i <= n; i++) {
        cin >> arr[i];
    }
    for(int i = 0; i < m; i++) {
        int a, b, k;
        cin >> a >> b >> k;
        diff[a] += k;
        diff[b + 1] -= k;
    }
    for(int i = 1 ; i <= n; i++) {
        diff[i] += diff[i - 1];
        cout << arr[i] + diff[i] << ' ';
    }
    
    return 0;
}