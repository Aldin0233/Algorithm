#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

struct point {
    int r, c;

    int operator <(const point& o) const {
        if(r == o.r) return c < o.c;
        return r < o.r;
    }
};

istream& operator >> (istream& is, point& p) {
    is >> p.r >> p.c;
    return is;
}

int n;

vector<vector<int>> field;
queue<point> q;
vector<int> dr = {-1, 1, 0, 0};
vector<int> dc = {0, 0, -1, 1};

int in_map(int r, int c) {
    return r >= 1 && r <= n && c >= 1 && c <= n;
}

void find_can_move() {
    vector<point> p;
    for(int i = 1 ; i <= n; i++) {
        for(int j = 1; j <= n; j++) {
            if(field[i][j] > 0) {
                for(int d = 0; d < 4; d++) {
                    int nr = i + dr[d];
                    int nc = j + dc[d];
                    if(in_map(nr, nc) && field[nr][nc] < 0) {
                        q.push({nr, nc});
                    }
                }
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int m;
    cin >> n >> m;
    field.resize(n + 1, vector<int>(n + 1, 0));
    map<point, vector<point>> switch_info;
    for(int i = 0; i < m; i++) {
        point from, to;
        cin >> from >> to;
        switch_info[from].push_back(to);
    }
    field[1][1] = -1;
    int light_cnt = 1;
    q.push({1, 1});
    while(!q.empty()) {
        point cur = q.front();
        q.pop();
        if(field[cur.r][cur.c] > 0) continue;
        field[cur.r][cur.c] = 1;
        for(point o: switch_info[cur]) {
            if(field[o.r][o.c]) continue;
            field[o.r][o.c] = -1;
            light_cnt++;
        }
        find_can_move();
    }
    

    cout << light_cnt << endl;
    return 0;
}

