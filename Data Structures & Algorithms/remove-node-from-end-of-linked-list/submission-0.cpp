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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode *temp=head;
        ListNode *prev=NULL;
        int size=0;
        while(temp!=NULL)
        {
            temp=temp->next;
            size++;
        }
        n=size-n+1;
        temp=head;
        while(temp!=NULL)
        {
            n--;
            
            
            if(n==0)
            {
                if(temp==head)head=head->next;
                else prev->next=temp->next;
                
                break;
            }
            prev=temp;
            temp=temp->next;
            
            

        }
        return head;
    }
};
