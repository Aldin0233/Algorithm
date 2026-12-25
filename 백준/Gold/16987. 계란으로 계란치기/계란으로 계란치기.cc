#include <bits/stdc++.h>
using namespace std;
#define endl '\n'

struct egg {
    int s, w;
};

istream& operator >> (istream& is, egg& e) {
    is >> e.s >> e.w;
    return is;
}

int n, s, w;
vector<egg> eggs;
int max_destroy;

int d_egg() {
    int cnt = 0;
    for(egg e: eggs) {
        if(e.s <= 0) cnt++;
    }
    return cnt;
}

void find_max(int idx) {
    if(idx >= n) {
        max_destroy = max(max_destroy, d_egg());
        return;
    }
    if(eggs[idx].s > 0) {
        int other = 0;
        for(int i = 0; i < n; i++) {
            if(i != idx && eggs[i].s > 0) {
                other = 1;
                eggs[i].s -= eggs[idx].w;
                eggs[idx].s -= eggs[i].w;
                find_max(idx + 1);
                eggs[i].s += eggs[idx].w;
                eggs[idx].s += eggs[i].w;
            }
        }
        if(!other) {
            max_destroy = max(max_destroy, d_egg());
            return;
        }
    } else {
        //있는데 안치는 선택지는 없다.
        find_max(idx + 1);    
    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> n;
    eggs.resize(n);
    for(int i = 0; i < n; i++) {
        cin >> eggs[i];
    }
    max_destroy = 0;
    find_max(0);
    cout << max_destroy << endl;
    return 0;
}