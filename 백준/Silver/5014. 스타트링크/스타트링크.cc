#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

vector<int> visited(1000001, 0);



int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    int f, s, g, u, d;
    cin >> f >> s >> g >> u >> d;
    int cnt = 0;
    queue<int> q;
    q.push(s);
    visited[s] = 1;
    while(!q.empty()) {
        int size = q.size();
        for(int i = 0 ; i < size; i++) {
            int cur = q.front();
            q.pop();
            if(cur == g) {
                cout << cnt << endl;
                return 0;
            }
            int up = cur + u;
            int down = cur - d;
            if(up <= f && !visited[up]) {
                visited[up] = 1;
                q.push(up);
            }
            if(down >= 1 && !visited[down]) {
                visited[down] = 1;
                q.push(down);
            }
        }
        cnt++;
    }
    cout << "use the stairs" << endl;
    return 0;
}