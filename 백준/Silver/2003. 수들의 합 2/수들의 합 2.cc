#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<int> arr;

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    cin >> n >> m;
    arr.resize(n);
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int l = 0;
    int r = 0;
    int sum = arr[0];
    int ans = 0;
    while(r < n) {
        if(sum > m) {
            sum -= arr[l++];
        } else {
            if(sum == m) ans++;
            r++;
            if(r == n) break;
            sum += arr[r];
        }
    }
    cout << ans << endl;
    return 0;
}