#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

int t, n;

vector<vector<int>> field;
vector<vector<int>> memo;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> t;
    while(t-->0) {
        cin >> n;
        field.assign(2, vector<int>(n + 2, 0));
        for(int i = 0; i < 2; i++) {
            for(int j = 2; j < n + 2; j++) {
                cin >> field[i][j];
            }
        }
        memo.assign(2, vector<int>(n + 2, 0));
        for(int j = 2 ; j < n + 2; j++) {
            for(int i = 0; i < 2; i++) {
                memo[i][j] = field[i][j] 
                    + max(memo[i ^ 1][j - 1], memo[i ^ 1][j - 2]);
            }
        }
        cout << max(memo[0][n + 1], memo[1][n + 1]) << endl;
    }
    return 0;
}

