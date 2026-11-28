#include <bits/stdc++.h>
using namespace std;

int invalid(int num) {
    int d1 = num % 10;
    num /= 10;
    int d2 = num % 10;
    num /= 10;
    int d3 = num % 10;
    if(d1 == 0 || d2 == 0 || d3 == 0) return 1;
    if(d1 == d2 || d1 == d3 || d2 == d3) return 1;
    return 0;
}

int possible(int cand, int guess, int strike, int ball) {
    int s = 0, b = 0;
    int cand_arr[3], guess_arr[3];
    for(int i = 0 ; i < 3; i++) {
        cand_arr[i] = cand % 10;
        guess_arr[i] = guess % 10;
        cand /= 10;
        guess /= 10;
    }
    for(int i = 0 ; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            if(cand_arr[i] == guess_arr[j]) {
                if(i == j) s++;
                else b++;
            }
        }
    }
    return strike == s && ball == b;
}

int main() {
    int n;
    cin >> n;
    int cant[1000] = {};
    for(int i = 1; i <= 999; i++) {
        cant[i] = invalid(i);
    }
    
    for(int i = 0; i < n; i++) {
        int guess, strike, ball;
        cin >> guess >> strike >> ball;
        for(int j = 1; j <= 999; j++) {
            if(!cant[j] && !possible(j, guess, strike, ball)) {
                cant[j] = 1;
            }
        }
    }
    int num = 0;
    for(int i = 1 ; i <= 999; i++) {
        if(!cant[i]) num++;
    }
    cout << num;
    return 0;
}