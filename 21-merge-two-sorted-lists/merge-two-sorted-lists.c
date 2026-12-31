/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
    struct ListNode*head = NULL;
    struct ListNode*tail = NULL;
    while(list1 !=NULL && list2!=NULL){
        struct ListNode*newNode = (struct ListNode*)malloc(sizeof(struct ListNode));
        if(list1->val<=list2->val){
            newNode->val = list1->val;
            list1 = list1->next;
        }
        else{
            newNode->val = list2->val;
            list2 = list2->next;
        }
        newNode->next = NULL;
        if(head == NULL){
            head = newNode;
            tail = newNode;
        }
        else{
            tail->next = newNode;
            tail = newNode;
        }
    }
    while(list1 != NULL){
        struct ListNode*newNode = (struct ListNode*)malloc(sizeof(struct ListNode));
        newNode->val = list1->val;
        newNode->next = NULL;
        if(head == NULL){
            head = newNode;
            tail = newNode;
        }
        else{
            tail->next = newNode;
            tail = newNode;
        }
        list1 = list1->next;
    }
    while(list2!=NULL){
        struct ListNode*newNode = (struct ListNode*)malloc(sizeof(struct ListNode));
        newNode->val = list2->val;
        newNode->next = NULL;
        if(head == NULL){
            head = newNode;
            tail = newNode;}
        else{
                tail->next = newNode;
                tail = newNode;
            }
            list2 = list2->next;

    }
    return head;
    
}