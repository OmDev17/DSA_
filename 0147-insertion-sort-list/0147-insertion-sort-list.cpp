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
    ListNode* insertionSortList(ListNode* head) {
        if(head==NULL || head->next==NULL){
            return head;
        }
        else{
            ListNode* temp=NULL;
            ListNode* curr=head;
            while(curr!=NULL){
                ListNode* nextnode = curr->next;
                if(temp==NULL || curr->val<temp->val ){
                    curr->next=temp;
                    temp=curr;
    
                }
                else{
                    ListNode* prev=temp;
                    while(prev->next!=NULL && curr->val>prev->next->val){
                        prev=prev->next;
                    }
                    curr->next=prev->next;
                    prev->next=curr; 
                    }
                curr=nextnode;
                }
                return temp;
            }
        }
};