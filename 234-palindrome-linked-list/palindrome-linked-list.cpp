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
    bool isPalindrome(ListNode* head) {
        ListNode* temp=head;
        int cnt=0;
        stack<int> st;
        while(temp!=NULL){
            cnt++;
            st.push(temp->val);
            temp=temp->next;;
        }
        temp=head;
        while(temp!=NULL){
            if(st.top()==temp->val){
                temp=temp->next;
                st.pop();
            }
            else {
                return false;
            }
        }
        return true;
    }
};