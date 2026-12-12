#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int arr[n + 1];
    int seats[n + 1] = {};
    for(int i = 1; i <= n; i++) {
        scanf("%d", &arr[i]);
    }
    for(int i = n; i > 0; i--) {
        int cnt = arr[i];
        for(int j = n; j > 0; j--) {
            if(seats[j]) continue;
            if(cnt == 0) {
                seats[j] = i;
                break;
            }
            cnt--;
        }
    }
    for(int i = 1; i <= n; i++) {
        printf("%d ", seats[i]);
    }
    return 0;
}