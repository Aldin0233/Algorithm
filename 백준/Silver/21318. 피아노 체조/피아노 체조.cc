#include <bits/stdc++.h>
using namespace std;

int n, q;
vector<int> arr, prefix;

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    cin >> n;
    arr.resize(n);
    prefix.resize(n);
    for(int i = 0 ; i < n ; i++) {
        cin >> arr[i];
    }
    prefix[n-1] = 0;
    for(int i = n - 2; i >= 0 ; i--) {
        prefix[i] = prefix[i + 1];
        if(arr[i] > arr[i + 1]) {
            prefix[i]++;
        } 
    }
    cin >> q;
    for(int i = 0 ; i < q; i++) {
        int x, y;
        cin >> x >> y;
        cout << prefix[x - 1] - prefix[y - 1] << '\n';
    }
    return 0;
}