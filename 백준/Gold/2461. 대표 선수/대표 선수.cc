#include <bits/stdc++.h>
using namespace std;

struct student {
    int power;
    int class_no;

    int operator < (const student& other) const {
        return power < other.power;
    }
};

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    int n, m;
    cin >> n >> m;
    vector<priority_queue<student>> students(n);
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            student s;
            cin >> s.power;
            s.class_no = i;
            students[i].push(s);
        }
    }
    priority_queue<student> ref_s;
    int min_power = 1000000000;
    for(int i = 0; i < n; i++) {
        student s = students[i].top();
        students[i].pop();
        min_power = min(min_power, s.power);
        ref_s.push(s);
    }
    int min_diff = ref_s.top().power - min_power;
    while(1) {
        student cur = ref_s.top();
        ref_s.pop();
        if(students[cur.class_no].empty()) {
            break;
        }
        student next = students[cur.class_no].top();
        ref_s.push(next);
        students[cur.class_no].pop();
        min_power = min(min_power, next.power);
        min_diff = min(min_diff, ref_s.top().power - min_power);
    }
    cout << min_diff << endl;
    return 0;
}