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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==NULL || head->next==NULL){
            return head;
        }
        ListNode* temp=head;
        int s=0;
        while(temp!=NULL){
            temp=temp->next;
            s++;
        }
        if(k>s){
            k=k%s;
        }
        if(head->next->next==NULL){
            if(k%2==0){
                return head;
            }
            else{
                temp=head;
                head=temp->next;
                temp->next=NULL;
                head->next=temp;
                return head;
            }
        }
        for(int i=1;i<=k;i++){
            temp=head;
            while(temp->next->next!=NULL){
                temp=temp->next;
            }
            temp->next->next=head;
            head=temp->next;
            temp->next=NULL;
        }
        return head;
    }
};