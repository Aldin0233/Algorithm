#include <bits/stdc++.h>
using namespace std;

#define INF 123456789

int dp_price[110][110];
int dp_rest[110];
int n, m;

int dfs(int day, int coupon) {
    if(day > n) return 0;
    if(dp_price[day][coupon] != INF) return dp_price[day][coupon];
    if(dp_rest[day]) {
        dp_price[day][coupon] = dfs(day + 1, coupon);
        return dp_price[day][coupon];
    }
    dp_price[day][coupon] = min({dfs(day + 1, coupon) + 10000
                                , dfs(day + 3, coupon + 1) + 25000
                                , dfs(day + 5, coupon + 2) + 37000
                                , (coupon >= 3 ? dfs(day + 1, coupon - 3) : INF)});
    
    return dp_price[day][coupon];
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    cin >> n >> m;
    for(int i = 0; i < m; i++) {
        int day;
        cin >> day;
        dp_rest[day] = 1;
    }
    for(int i = 0; i < 110; i++) {
        for(int j = 0 ; j < 110; j++) {
            dp_price[i][j] = INF;
        }
    }
    cout << dfs(1, 0) << endl;
    return 0;
}