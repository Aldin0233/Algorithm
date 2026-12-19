#include <bits/stdc++.h>
using namespace std;

int n, m, l;
vector<int> courses;
int can_build(int cand) {
    int cnt = 0;
    for(int i = 1; i <= n + 1; i++) {
        cnt += (courses[i] - courses[i - 1] - 1) / cand;
        if(cnt > m) return 0;
    }
    //m 이하면 중간에 자율 적으로 조절 가능
    return 1;
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    cin >> n >> m >> l;
    courses.resize(n + 2);
    courses[0] = 0; courses[n + 1] = l;
    for(int i = 1; i <= n; i++) {
        cin >> courses[i];
    }
    sort(courses.begin(), courses.end());
    int l = 1;
    int r = 1000;
    
    while(l < r) {
        int mid = l + (r - l)/ 2;
        if(can_build(mid)) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }
    
    cout << l << endl;
    return 0;
}