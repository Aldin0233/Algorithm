#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    int n, k;
    cin >> n >> k;
    vector<int> arr(n), counts(100001, 0);
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int l = 0;
    int r = 0;
    int max_len = 0;
    while(r < n) {
        counts[arr[r]]++;
        if(counts[arr[r]] > k) {
            while(arr[l] != arr[r]) {
                counts[arr[l++]]--;
            }
            counts[arr[l++]]--;
        }
        r++;
        max_len = max(max_len, r - l);
    }
    cout << max_len << endl;
    return 0;
}