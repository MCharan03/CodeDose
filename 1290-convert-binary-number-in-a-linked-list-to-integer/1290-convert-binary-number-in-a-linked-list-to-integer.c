/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
int getDecimalValue(struct ListNode* head) {
    int sum=0,c=0;
    struct ListNode* ptr=head;
    while(ptr!=NULL){
        c++;
        ptr=ptr->next;
    }
    ptr=head;
    while (ptr!=NULL){
        sum+=(pow(2,c-1))*(ptr->val);
        c--;
        ptr=ptr->next;
    }
    return sum;
}