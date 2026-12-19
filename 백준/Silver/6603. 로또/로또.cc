#include <bits/stdc++.h>
using namespace std;

vector<int> arr;
vector<int> selected(6);
int k;

void print() {
    for(int num : selected) {
        cout << num << ' ';
    }
    cout << '\n';
}

void dfs(int idx, int depth) {
    if(depth == 6) {
        print();
        return;
    }
    
    for(int i = idx; i < k; i++) {
        selected[depth] = arr[i];
        dfs(i + 1, depth+1);
    }
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    cin >> k;
    while(k != 0) {
        arr.resize(k, 0);
        for(int i = 0 ; i < k; i++) {
            cin >> arr[i];
        }
        dfs(0, 0);
        cout <<'\n';
        cin >> k;
    }
    
    return 0;
}