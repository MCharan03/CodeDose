/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
 #include <stdlib.h>
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    int car=0,sum=0,a,b;
    struct ListNode *head=NULL;
    struct ListNode *tail=NULL;
    while(l1 != NULL || l2 != NULL || car != 0){
        struct ListNode *newn=malloc(sizeof(struct ListNode));
        newn->next=NULL;
        if(l1!=NULL){
            a=l1->val;
            l1=l1->next;
        }else{
            a=0;
        }
        if(l2!=NULL){
            b=l2->val;
            l2=l2->next;
        }else{
            b=0;
        }
        sum=a+b+car;
        car=sum/10;
        sum=sum%10;
        newn->val=sum;
        if(head==NULL){
            head=newn;
            tail=newn;
        }else{
            tail->next=newn;
            tail=newn;
        }
    }
    return head;
}