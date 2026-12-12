#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<int> courses;
int can_vidio_len(int cand) {
    int bundle = 1;
    int bluray_size = 0;
    for(int course: courses) {
        if(course > cand) return 0;
        if(bluray_size + course > cand) {
            bluray_size = course;
            bundle++;
        } else {
            bluray_size += course;
        }
        if(bundle > m) return 0;
    }
    return 1;
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    cin >> n >> m;
    courses.resize(n);
    for(int i = 0; i < n; i++) {
        cin >> courses[i];
    }
    int l = 0;
    int r = 1000000000;
    
    while(l < r) {
        int mid = l + (r - l)/ 2;
        if(can_vidio_len(mid)) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }
    
    cout << l << endl;
    return 0;
}