// leetcode 876

class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        ListNode* temp = head;
        int count = 0;
        while(temp != nullptr){
            count++;
            temp=temp->next;
        }
        ListNode* temp1 = head;
        for(int i=0;i<count/2;i++){
            temp1 = temp1->next;
        }
        
        return temp1;
    }
};