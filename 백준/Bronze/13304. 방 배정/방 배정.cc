#include <stdio.h>
#include <stdlib.h>

int main() {
	int n, k;
	scanf("%d %d", &n, &k);	
	int arr[2][6 + 1] = {0, };
	for(int i = 0; i < n; i++) {
		int s, y;
		scanf("%d %d", &s, &y);
		arr[s][y]++;
	}
	int need_room = 0;
	int grade1and2 = arr[0][1] + arr[1][1] + arr[0][2] + arr[1][2];
	need_room += (grade1and2 + k - 1) / k;
	for(int i = 0 ; i <= 1; i++) {
		for(int j = 3; j <= 6; j += 2) {
			int same_gender = arr[i][j] + arr[i][j + 1];
			need_room += (same_gender + k - 1) / k;
		}
	}
	printf("%d", need_room);
	return 0;
}