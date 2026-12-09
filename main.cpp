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

// leetcode 67
class Solution {
public:
    string addBinary(string a, string b) {
        string res;
        int i = a.length() - 1;
        int j = b.length() - 1;
        int carry = 0;
        while(i >= 0 || j >= 0){
            int sum = carry;
            if(i >= 0) sum += a[i--] - '0';
            if(j >= 0) sum += b[j--] - '0';
            carry = sum > 1 ? 1 : 0;
            res += to_string(sum % 2);
        }
        if(carry) res += to_string(carry);
        reverse(res.begin(), res.end());
        return res;
    }
};

// leetcode 215
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        return nums[n-k];
    }
};

// leetcode 237. Delete Node in a Linked List
class Solution {
public:
    void deleteNode(ListNode* node) {
        ListNode* nextNode = node->next;
        node->val = node->next->val;
        node->next = node->next->next;
        delete nextNode;
    }
};

// leetcode 876. Middle of the Linked List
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

// gfg Kth from End of Linked List
class Solution {
  public:
    int getKthFromLast(Node* head, int k) {
        // code here
        int len = 0;
        Node* temp = head;
        while(temp != nullptr){
            temp =temp->next;
            len++;
        }
        if(k>len || k<0){
            return -1;
        }
        temp = head;
        for(int i=0;i<len-k;i++){
            temp=temp->next;
        }
        return temp->data;
    }
};

// leetcode 2095. Delete the Middle Node of a Linked List

class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        if(head == nullptr || head->next == nullptr){
            return nullptr;
        }
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* prev = nullptr;
        while(fast != nullptr && fast->next != nullptr){
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* del = slow;
        prev->next = slow->next;
        delete del;
        return head;
        
    }
};

// leetcode 1721. Swapping Nodes in a Linked List

class Solution {
public:
    ListNode* swapNodes(ListNode* head, int k) {
        if(head == nullptr){
            return nullptr;
        }
        if(head->next == nullptr){
            return head;
        }
        ListNode* temp2 = head;
        int count = 0;
        while(temp2 != nullptr){
            temp2 = temp2->next;
            count++;
        }
        ListNode* temp = head;
        for(int i=0;i<k-1;i++){
            temp=temp->next;
        }
        ListNode* temp1 = head;
        for(int i=0;i<count-k;i++){
            temp1 = temp1->next;
        }
        swap(temp->val,temp1->val);
        return head;
    }
};

// leetcode 141. Linked List Cycle

class Solution {
public:
    bool hasCycle(ListNode *head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
            if(slow == fast) return true;
        }
        return false;
    }
};

// leetcode 142. Linked List Cycle II

class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
            if(slow == fast) break;
        }
        if(fast == NULL || fast->next == NULL) return NULL;
        ListNode* temp = head;
        while(temp != slow){
            temp = temp->next;
            slow = slow->next;
        }
        return slow;
    }
};

// leetcode 206. Reverse Linked List

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        if(head == nullptr){
            return head;
        }
        ListNode* curr = head;
        ListNode* prev = nullptr;
        ListNode* next = nullptr;
        while(curr != nullptr){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        head = prev;
        return head;
    }
    
};

// leetcode 700. Search in a Binary Search Tree

class Solution {
public:
    TreeNode* searchBST(TreeNode* root, int val) {
        if(root == nullptr){
            return NULL;
        }
        if(root->val == val){
            return root;
        }if(val < root->val){
            return searchBST(root->left,val);
        }
        return searchBST(root->right,val);
    }
};

// leetcode 7. Reverse Integer

class Solution {
public:
    int reverse(int x) {
        int ans = 0; // Initialize the reversed number to 0
        while (x != 0) {
            int digit = x % 10; // Get the last digit of x
            
            // Check for overflow/underflow before updating ans
            if ((ans > INT_MAX / 10) || (ans < INT_MIN / 10)) {
                return 0; // Return 0 if reversing x would cause overflow/underflow
            }
            
            ans = ans * 10 + digit; // Append the digit to the reversed number
            x = x / 10; // Remove the last digit from x
        }
        return ans; // Return the reversed number
    }
};

// leetcode 160. Intersection of Two Linked Lists

class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* temp1 = headA;
        ListNode* temp2 = headB;
        int len1 = 0;
        int len2 = 0;
        while(temp1 != NULL){
            len1++;
            temp1 = temp1->next;
        }while(temp2 != NULL){
            len2++;
            temp2 = temp2->next;
        }
        temp1 = headA;
        temp2 = headB;
        int diff = abs(len1 - len2);
        if(len1 > len2){
            for(int i = 0;i < diff;i++){
                temp1 = temp1->next;
            }
        }else{
            for(int i = 0;i < diff;i++){
                temp2 = temp2->next;
            }
        }
        while(temp1 != temp2){
            temp1 = temp1->next;
            temp2 = temp2->next;
        }
        return temp1;
    }
};

// leetcode 83. Remove Duplicates from Sorted List

class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* i = head;
        ListNode* j = head;
        while(j != NULL){
            if(i->val == j->val) j = j->next;
            else{
                i->next = j;
                i = j;
            }
        }
        if(i != NULL) i->next = NULL;
        return head;
    }
};

// leetcode 61. Rotate List

class Solution {
public:
    int length(ListNode* head){
        int len = 0;
        ListNode* temp = head;
        while(temp != NULL){
            len++;
            temp = temp->next;
        }
        return len;
    }
    ListNode* rotateRight(ListNode* head, int k) {
        if(head == NULL || head->next == NULL){
            return head;
        }
        int n = length(head);
        k = k%n;
        if(k == 0){
            return head;
        }
        ListNode* a = NULL;
        ListNode* b = NULL;
        ListNode* c = NULL;
        ListNode* temp = head;
        for(int i=1;i<=n;i++){
            if(i == n-k) a = temp;
            if(i == n-k+1) b = temp;
            if(i == n) c = temp;
            temp = temp->next;
        }
        a->next = NULL;
        c->next = head;
        return b;
    }
};

// leetcode 82. Remove Duplicates from Sorted List II

class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* dummy = new ListNode(-1);
        ListNode* temp1 = head;
        ListNode* temp2 = dummy;
        while(temp1 != nullptr){
            ListNode* x = temp1->next;
            if(x != nullptr && temp1->val == x->val){
                while(x != nullptr && x->val == temp1->val){
                    x = x->next;
                }
                temp1 = x;
            }else{
                temp2->next = temp1;
                temp2 = temp1;
                temp1 = temp1->next;
            }
        }
        temp2->next = nullptr;
        return dummy->next;
    }
};