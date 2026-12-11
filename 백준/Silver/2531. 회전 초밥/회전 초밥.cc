#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    int n, d, k, c;
    cin >> n >> d >> k >> c;
    vector<int> dishs(n);
    vector<int> visited(d + 1, 0);
    for(int i = 0; i < n; i++) {
        cin >> dishs[i];
    }
    int l = 0;
    int r = 0;
    int max_ans = 0;
    int cur = 0;
    visited[c] = 1; //쿠폰 초밥은 항상 먹기 가능
    cur++;
    for(r = 0; r < k; r++) {
        if(!visited[dishs[r]]) cur++;
        visited[dishs[r]]++;
    }
    while(l < n) {
        max_ans = max(max_ans, cur);
        visited[dishs[l]]--;
        //이제 사라진것
        if(!visited[dishs[l]]) cur--;
        l++;
        //이제 추가될것
        if(!visited[dishs[r%n]]) cur++;
        visited[dishs[r%n]]++;
        r++;
    }
    cout << max_ans << endl;
    return 0;
}