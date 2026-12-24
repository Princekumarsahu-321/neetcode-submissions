/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode*l1=list1;
        ListNode*l2=list2;
        // ListNode dummy=new ListNode;
        // ListNode*curr=&dummy;

        if(!list1){
            return list2;
        }

        if(!list2){
            return list1;
        }

        if(list1->val <= list2->val){
            list1->next=mergeTwoLists(list1->next, list2);
            return list1;
                
        }else{
            list2->next=mergeTwoLists(list1, list2->next);
            return list2;
                
        }


        // while(l1!=NULL && l2!=NULL && l1 < l2){

        //     if(l1 < l2){
        //         l1=l1->next;
        //         curr=curr->next;
        //     }else{
        //         l2=l2->next;
        //         curr=curr->next;
        //     }

        //     curr=curr->next;

        //     if(l1 != NULL){
        //         l1=l1->next;
        //     }else{
        //         l2=l2->next;
        //     }
        // }

        // return dummy.next;
        
    }
};
