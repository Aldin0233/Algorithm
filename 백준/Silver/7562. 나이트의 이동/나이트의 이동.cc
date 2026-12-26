#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

struct point {
    int r, c;

    int operator == (const point& o) const {
        return r == o.r && c == o.c;
    }
};

istream& operator >> (istream& is, point& p) {
    is >> p.r >> p.c;
    return is;
}

vector<int> dr = {-1, -2, -2, -1, 1, 2, 2, 1};
vector<int> dc = {-2, -1, 1, 2, 2, 1, -1, -2};

int in_map(int r, int c, int l) {
    return r >= 0 && r < l && c >= 0 && c < l;
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    int t, l;
    point s, e;
    cin >> t;
    while(t-->0) {
        cin >> l;
        vector<vector<int>> board(l, vector<int>(l, 0));
        cin >> s >> e;
        queue<point> q;
        q.push(s);
        int cnt = 0;
        if(s == e) {
            cout << 0 << endl;
            continue;
        }
        while(!q.empty()) {
            int size = q.size();
            int find = 0;
            cnt++;
            for(int i = 0; i < size; i++) {
                point cur = q.front(); q.pop();
                if(cur == e) {
                    find = 1; 
                    break;
                }
                for(int d = 0; d < 8; d++) {
                    int nr = cur.r + dr[d];
                    int nc = cur.c + dc[d];
                    if(in_map(nr, nc, l) && !board[nr][nc]) {
                        board[nr][nc] = cnt;
                        q.push({nr, nc});
                    }
                }
            }
            if(find) break;
        }
        cout << board[e.r][e.c] << endl;
    }
    return 0;
}