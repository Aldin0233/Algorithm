//다음은 정올반 학생들을 위해 풀어줬던 문제로 백준이 닫혀있던 동안 정올 사이트에서 직접 푼 문제이다.
#include <bits/stdc++.h>

using namespace std;

vector<vector<int>> field;

vector<int> P;

void union_init(int k) {
    P.resize(k + 1);
    for(int i = 1 ; i <= k ; i ++) {
        P[i] = i;
    }
}

int find(int x) {
    if(P[x] == x) return x;
    P[x] = find(P[x]);
    return P[x];
}

int find_ref(int r, int c) {
    return find(field[r][c]);
}

int find_ref(pair<int , int> pos) {
    return find_ref(pos.first, pos.second);
}

int union_group(int x, int y) {
    if(x == y) return 0;
    int tmp = x;
    if(x > y) {
        x = y;
        y = tmp;
    }
    P[y] = x;
    return 1;
}

int union_ref(pair<int, int> x_pos, int yr, int yc) {
    return union_group(find_ref(x_pos), find_ref(yr, yc));
}

int union_ref(pair<int, int> x_pos, pair<int, int> y_pos) {
    return union_group(find_ref(x_pos), find_ref(y_pos));
}

int n, k;
int dr[4] = {-1, 1, 0, 0};
int dc[4] = {0, 0, -1, 1};

int other_con_size;

bool is_in(int r, int c) {
    return r > 0 && r <= n && c > 0 && c <= n;
}

vector<pair<int, int>> try_move(pair<int, int> pos) {
    vector<pair<int, int>> moved; 
    for(int d = 0; d < 4; d++) {
        int nr = pos.first + dr[d];
        int nc = pos.second + dc[d];
        if(is_in(nr, nc)) moved.push_back({nr, nc});
    }
    return moved;
}

int main() {
    cin.tie(0) -> sync_with_stdio(0);
    cin >> n >> k;
    field.resize(n + 1, vector<int>(n + 1, 0));
    int x, y;
    union_init(k);
    queue<pair<int, int>> q;
    other_con_size = k - 1;
    for(int i = 1; i <= k ; i++) {
        cin >> x >> y;
        field[x][y] = i;
        pair<int, int> p = {x, y};
        q.push(p);
        //첫날 부터 맞닿은 경우 제거
        for(pair<int, int> near : try_move(p)) {
            if(field[near.first][near.second] && union_ref(p, near)) {
                other_con_size--;
            }
        }
    }
    if(!other_con_size) {
        cout << 0; 
        return 0;
    }
    int day = 1;
    while(!q.empty()) {
        int size = q.size();
        for(int s = 0; s < size; s++) {
            pair<int, int> cur = q.front();
            q.pop();
            for(pair<int, int> pos : try_move(cur)) {
                int r = pos.first;
                int c = pos.second;
                if(!field[r][c]) { //미 접근지일 때
                    field[r][c] = field[cur.first][cur.second];
                    for(pair<int, int> near : try_move(pos)) {
                        //오늘 국경이 맞닿은 문명
                        //먼저 접근해서 놓쳐도 뒤 늦게 번진 국가가 확인함
                        if(field[near.first][near.second] && union_ref(pos, near)) {
                            other_con_size--;
                        }
                    }
                    q.push({r, c});
                } else {
                    //오늘 동시에 마주치는 국가들
                    if(union_ref(cur, r, c)) other_con_size--; 
                }
            }
        }
        if(!other_con_size) {
            break;
        }
        day++;
    }
    cout << day;
    return 0;
}