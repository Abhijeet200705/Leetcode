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
    ListNode* reverselist(ListNode* newhead){
        ListNode* temp=newhead;
        ListNode* front;
        ListNode* prev=NULL;

        while(temp!=NULL){
            front=temp->next;
            temp->next=prev;
            prev=temp;
            temp=front;
        }
        return prev;
    }
    bool isPalindrome(ListNode* head) {
        if(head==NULL || head->next==NULL){
            return true;
        }
        int cnt=0;
        ListNode* temp=head;
        while(temp!=NULL){
            cnt++;
            temp=temp->next;
        }
        int middle=cnt/2;
        ListNode* secondhalf=head;
        for(int i=0;i<middle;i++){
            secondhalf=secondhalf->next;
        }
        if(cnt%2!=0) secondhalf=secondhalf->next;
        ListNode* newhead= reverselist(secondhalf);
        ListNode* firsthead=head;
        ListNode* secondhead=newhead;
        bool ans=true;

        while(secondhead!=NULL){
            if(firsthead->val!=secondhead->val){
                ans=false;
                break;
            }
            else{
                firsthead=firsthead->next;
                secondhead=secondhead->next;
            }
        }
        reverselist(newhead);
        return ans;
    }
};