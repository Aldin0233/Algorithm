/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* rotateRight(struct ListNode* head, int k) {
    //만약 길이 0이면 회전 불가
    if(head == NULL) return head;
    struct ListNode* cur = head;
    int listLen = 1;
    while(cur -> next != NULL) {
        listLen++;
        cur = cur -> next;
    }
    //꼬리 남겨두기
    struct ListNode* tail = cur;
    //실제로 움직여야 하는 횟수
    int needMove = k % listLen;
    if(needMove == 0) return head;
    cur = head;
    //뒤에서 잘라야 하기 전 노드 찾기
    for(int i = 0; i < listLen - needMove - 1; i++) {
        cur = cur -> next;
    }
    //잘라져서 앞으로 갈 노드
    struct ListNode* cutList = cur -> next;
    //새로운 테일
    cur -> next = NULL;
    //기존 테일과 헤드 연결
    tail -> next = head;
    return cutList;
}