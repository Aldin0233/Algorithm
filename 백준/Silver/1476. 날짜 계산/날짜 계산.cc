#include <bits/stdc++.h>
using namespace std;
int main() {
    int e, s, m;
    cin >> e >> s >> m;
    if(s == 28) s = 0;
    if(m == 19) m = 0;
    if(e == 15) e = 0;
    int ans_cand = (e == 0 ? 15 : e);
    while(true) {
        if(ans_cand % 28 == s && ans_cand % 19 == m) {
            cout << ans_cand << endl;
            return 0;
        }
        ans_cand+=15;
    }
    return 0;
}