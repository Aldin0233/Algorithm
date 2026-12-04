#include <bits/stdc++.h>
using namespace std;

int n;
vector<string> arr;

void swap(int x1, int y1, int x2, int y2) {
    char tmp = arr[x1][y1];
    arr[x1][y1] = arr[x2][y2];
    arr[x2][y2] = tmp;
}

int find_max_len() {
    int max_len = 1;
    for(int i = 0 ; i < n ; i++) {
        int cur = 1;
        for(int j = 1 ; j < n; j++) {
            if(arr[i][j - 1] == arr[i][j]) {
                cur++;
            } else {
                max_len = max(max_len, cur);
                cur = 1;
            }
        }
        max_len = max(max_len, cur);
    }
    for(int j = 0 ; j < n; j++) {
        int cur = 1;
        for(int i = 1 ; i < n; i++) {
            if(arr[i - 1][j] == arr[i][j]) {
                cur++;
            } else {
                max_len = max(max_len, cur);
                cur = 1;
            }
        }
        max_len = max(max_len, cur);
    }
    return max_len;
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    cin >> n;
    arr.resize(n);
    for(int i = 0 ; i < n ; i++) {
        cin >> arr[i];
    }
    int max_len = 1;
    for(int i = 0 ; i < n; i++) {
        for(int j = 0 ; j < n; j++) {
            if(i + 1 < n) {
                int ni = i + 1;
                if(arr[i][j] != arr[ni][j]) {
                    swap(i, j, ni, j);
                    max_len = max(find_max_len(), max_len);
                    swap(i, j, ni, j);
                }
            }
            if(j + 1 < n) {
                int nj = j + 1;
                if(arr[i][j] != arr[i][nj]) {
                    swap(i, j, i, nj);
                    max_len = max(find_max_len(), max_len);
                    swap(i, j, i, nj);    
                }
            }
        }
    }
    cout << max_len << endl;
    return 0;
}