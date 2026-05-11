#include <stdio.h>

//SWEA 22774 높은 곳으로
/*
    N번의 이동 선택 기회가 주어지고,
    각 이동당 기회 횟수만큼 층을 올라갈지 대기할지 선택 가능
    최대한 높은 곳으로 이동할때, P에 닿지 않고 가장 높은 곳에 도달하는 방법
    // MAX 층은 10^9층이지만 실제로 닿진 못함 turn 최대 2000
    // 엘리베이터는 0층에서 출발함에 유의
    //고려 사항
    0층에서부터 BFS를 구성하면 멈추고 나가는 상태 수가
    턴당은 2000 * (2000 + 1) / 2 해봐야 최대 200만이라 계산을 줄일 방법이 필요하다
    
    따라서 계산을 줄일 방법이 필요함
    1. P는 단 한곳, 즉 한번만 피하면 됨
    2. 어느 층이든 가장 높이 올라가기 위해서는 1턴에서 쉬는게 제일 높이 올라감(그 외는 항상 올라가는 선택이 이득)
    3. 턴마다 최대한 올라간다 치고, P층에 도달한 적이 있다면 1층에서 쉰다고 가정

*/


int T;
int N, P;

int main() {
    scanf("%d", &T);
    for(int tc = 1; tc <= T; tc++) {
        scanf("%d %d", &N, &P);
        int touch_p = 0;
        int floor = 0;
        for(int i = 1; i<= N; i++) {
            floor += i;
            if(floor == P) touch_p = 1;
        }
        if(touch_p) floor--;
        printf("%d\n", floor);
    }
    return 0;
}

/* 만약 BFS 라면
#define MAXFLOOR 100000000 
#define MAXN 2000 
int T; 
int N, P; 
int queue[MAXN * MAXN];
//이번 tc에서 방문한 여부로 방문 배열 활용 예정
int visited[(MAXN * (MAXN + 1) / 2) + 1];
int front_idx, rear_idx; 

static inline void queue_init() { 
    front_idx = rear_idx = 0; 
} 

static inline void push(int a) { 
    queue[rear_idx++] = a; 
} 

static inline int pop() { 
    return queue[front_idx++]; 
} 

//매번 앞에서부터 쓸 예정
static inline int size() { 
    return rear_idx; 
} 

static inline int max(int a, int b) { 
    return a > b ? a : b; 
} 

int main(void) { 
    scanf("%d", &T); 
    for(int tc = 1; tc <= T; tc++) { 
        scanf("%d %d", &N, &P); 
        queue_init(); 
        push(0); 
        int turn = 0; 
        int highest_floor = 0;
        while(turn < N) { 
            turn++; 
            int q_size = rear_idx;
            //매번 프론트를 앞에서부터 보면, 중복 없이 대기 상태였던 것들을 활용 가능
            front_idx = 0;
            for(int i = 0; i < q_size; i++) { 
                int cur_floor = pop(); 
                if(cur_floor + turn <= MAXFLOOR && 
                    cur_floor + turn != P && 
                    visited[cur_floor + turn] != tc) { 
                    visited[cur_floor + turn] = tc;
                    //max층은 새 층 방문할때만 갱신
                    highest_floor = max(highest_floor, cur_floor + turn); 
                    push(cur_floor + turn); 
                }
            }
        }
        printf("%d\n", highest_floor); 
    } 
    return 0; 
}
*/
