#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin >> n;
    vector<int> arr(n);
    vector<int> memo(n);
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    //1000^2
    memo[0] = arr[0];
    int max_sum = memo[0];
    for(int i = 1; i < n; i++) {
        memo[i] = arr[i];
        for(int j = 0; j < i; j++) {
            if(arr[j] < arr[i]) {
                memo[i] = max(memo[i], memo[j] + arr[i]);
            }
        }
        max_sum = max(max_sum, memo[i]);
    }
    cout << max_sum << endl;
    return 0;
}

