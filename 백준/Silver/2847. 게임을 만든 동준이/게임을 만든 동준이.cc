#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int expect = arr[n - 1] - 1;
    int need = 0;
    for(int i = n - 2; i >= 0; i--, expect--) {
        if(expect < arr[i]) {
            need += arr[i] - expect;
        } else {
            expect = arr[i];
        }
    }
    cout << need;
    return 0;
}