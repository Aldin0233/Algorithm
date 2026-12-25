#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

struct point {
    int r, c;
};

int n, m;
vector<vector<int>> paints;
vector<point> qu;
vector<int> dr = {-1, 1, 0, 0};
vector<int> dc = {0, 0, -1, 1};

int in_map(int r, int c) {
    return r >= 0 && r < n && c >= 0 && c < m;
}

int cal_area(int sr, int sc) {
    paints[sr][sc] = 0;
    int q_idx = 0;
    int q_back = 0;
    qu[q_back++] = {sr, sc};
    while(q_idx < q_back) {
        point p = qu[q_idx++];
        for(int d = 0; d < 4; d++) {
            int nr = p.r + dr[d];
            int nc = p.c + dc[d];
            if(in_map(nr, nc) && paints[nr][nc]) {
                paints[nr][nc] = 0;
                qu[q_back++] = {nr, nc};
            }
        }
    }
    return q_back;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> n >> m;
    paints.resize(n, vector<int>(m));
    qu.resize(n * m);
    for(int i = 0; i < n; i++) {
        for(int j = 0 ; j < m; j++) {
            cin >> paints[i][j];
        }
    }
    int paint_cnt = 0, max_paint_area = 0;
    for(int i = 0; i < n; i++) {
        for(int j = 0 ; j < m; j++) {
            if(paints[i][j]) {
                paint_cnt++;
                max_paint_area = max(max_paint_area, cal_area(i, j));
            }
        }
    }
    cout << paint_cnt << endl << max_paint_area << endl;
    return 0;
}

