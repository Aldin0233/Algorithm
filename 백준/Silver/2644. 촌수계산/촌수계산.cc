#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

struct node {
    int parent = 0; //사람이 1부터 들어옴
    int depth = 0;
    vector<int> childs;
};

vector<node> f_tree;

vector<int> p;
void make_p(int n);
int find_ref(int x);
void merge(int x, int y);

void cal_depth(int n);
int cal_degree(int a, int b);

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n, a, b, m;
    cin >> n; cin >> a >> b; cin >> m;
    
    make_p(n);
    f_tree.resize(n + 1);
    for(int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;
        f_tree[x].childs.push_back(y);
        f_tree[y].parent = x;
        merge(x, y);
    }
    for(int i = 1; i <= n; i++) {
        if(!f_tree[i].parent) cal_depth(i);
    }
    
    cout << cal_degree(a, b) << endl;
    return 0;
}

void make_p(int n) {
    p.resize(n + 1);
    for(int i = 1; i <= n; i++) {
        p[i] = i;
    }
}

int find_ref(int x) {
    if(p[x] == x) return x;
    return p[x] = find_ref(p[x]);
}

void merge(int x, int y) {
    x = find_ref(x);
    y = find_ref(y);
    if(y > x) swap(x, y);
    p[x] = p[y];
}

void cal_depth(int idx) {
    for(int c: f_tree[idx].childs) {
        f_tree[c].depth = f_tree[idx].depth + 1;
        cal_depth(c);
    }
}

int cal_degree(int a, int b) {
    if(find_ref(a) != find_ref(b)) return -1;
    if(f_tree[a].depth < f_tree[b].depth) swap(a, b);
    int cnt = 0;
    while(f_tree[a].depth != f_tree[b].depth) {
        a = f_tree[a].parent;
        cnt += 1;
    }
    while(a != b) {
        a = f_tree[a].parent;
        b = f_tree[b].parent;
        cnt += 2;
    }
    return cnt;
}