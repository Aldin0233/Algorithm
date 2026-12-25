#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

int n, a, b, m;
vector<vector<int>> childs;
vector<int> parents;

int cal_degree(int a, int b) {
    if(a == b) return 0;
    vector<int> visited(n + 1, 0);
    vector<int> queue(n, 0);
    int q_idx = 0;
    int q_back = 0;
    int dist = 0;
    queue[q_back++] = a;
    while(q_idx >= n || (q_back - q_idx) > 0) {
        int size = q_back - q_idx;
        for(int i = 0; i < size; i++) {
            int front = queue[q_idx++];
            if(front == b) return dist;
            for(int c : childs[front]) {
                if(!visited[c]) {
                    visited[c] = 1;
                    queue[q_back++] = c;
                }
            }
            int p = parents[front];
            if(p && !visited[p]) { //0은 시조(루트)
                visited[p] = 1;
                queue[q_back++] = p;
            }
        }
        dist++;
    }
    return -1;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> n; cin >> a >> b; cin >> m;
    childs.resize(n + 1, vector<int>());
    parents.resize(n + 1, 0);
    for(int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;
        childs[x].push_back(y);
        parents[y] = x;
    }
    cout << cal_degree(a, b) << endl;
    return 0;
}

