/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* merge(struct ListNode* list1,struct ListNode* list2){
    struct ListNode res;
    res.next=NULL;
    struct ListNode *res1 = &res;
    while(list1!=NULL && list2!=NULL){
        if(list1->val<=list2->val){
            res1->next=list1;
            list1=list1->next;
        }else{
            res1->next=list2;
            list2=list2->next;   
        }
        res1=res1->next;
    }
    if(list1!=NULL){
        res1->next=list1;
    }
    if(list2!=NULL){
        res1->next=list2;
    }
    return res.next;
}
struct ListNode* mergeKLists(struct ListNode** lists, int listsSize) {
    int interval=1;
    if(listsSize == 0)
    return NULL;
    while(interval<listsSize){
        int i=0;
        while((i+interval)<listsSize){
            lists[i]=merge(lists[i],lists[i+interval]);
            i+=(interval*2);
        }
        interval*=2;
    }
    return lists[0];
}