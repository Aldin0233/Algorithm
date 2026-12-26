#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

vector<int> visited(100001, 0);

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0 ; i < n; i++) {
        cin >> arr[i];
    }
    long long int cnt = 0;
    int left = 0, right = 1;
    visited[arr[0]] = 1;
    while(right < n) {
        cnt += right - left;
        if(visited[arr[right]]) {
            for(; left <= visited[arr[right]]; left++) {
                visited[arr[left]] = 0;
            }
        } 
        visited[arr[right]] = right;
        right++;
    }
    cnt += right - left;

    cout << cnt << endl;
    return 0;
}