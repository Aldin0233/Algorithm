//코드업에서 학생들 문제 풀어주던 것을 가져옴. 본인이 직접 푼 문제임.

#include <stdio.h>
#include <stdlib.h>

void yes() {
	puts("1");
	exit(0);
}

int main() {
	int a, b, c, n;
	scanf("%d %d %d %d",&a, &b, &c, &n);	
	for(int i = n / a; i >= 0; i--) {
		n -= a * i;
		for(int j = n / b; j >= 0; j--) {
			if((n - b * j) % c == 0) yes();
		}
		n += a * i;
	}
	puts("0");
	return 0;
}