#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define INF 1000000000

struct Data {
    int from, to;
    int cost;

    int operator < (const Data& o) const {
        return cost > o.cost;
    }
};

istream& operator >> (istream& is, Data& d) {
    is >> d.from >> d.to >> d.cost;
    return is;
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    int n, m;
    cin >> n >> m;
    vector<vector<Data>> edges(n + 1);
    for(int i = 0 ; i < m; i++) {
        int from; Data d;
        cin >> d;
        edges[d.from].push_back(d);
    }
    priority_queue<Data> pq;
    int s, e;
    cin >> s >> e;
    if(s == e) {
        cout << "0\n1\n" << s << endl;
        return 0;
    }
    vector<Data> arrs(n + 1, {0, 0, INF});
    pq.push({0, s, 0});
    while(!pq.empty()) {
        Data cur = pq.top();
        pq.pop();
        if(arrs[cur.to].cost != INF) continue;
        arrs[cur.to] = cur;
        if(cur.to == e) break;
        for(Data other : edges[cur.to]) {
            if(arrs[other.to].cost != INF) continue;
            pq.push({other.from, other.to, other.cost + cur.cost});
        }
    }
    vector<Data> print;
    Data cur = arrs[e];
    while(cur.to != s) {
        print.push_back(cur);
        cur = arrs[cur.from];
    }
    cout << print[0].cost << endl;
    cout << print.size() + 1 << endl;
    cout << s << ' ';
    for(int i = print.size() - 1; i >= 0; i--) {
        cout << print[i].to << ' ';
    }
    return 0;
}