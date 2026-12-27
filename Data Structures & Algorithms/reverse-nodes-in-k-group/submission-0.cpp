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
    ListNode* reverseLL(ListNode* head) {
        if(head == nullptr || head->next == nullptr){
            return head;
        }
        ListNode* newHead = reverseLL(head -> next);
        ListNode* front = head -> next;
        front-> next =head;
        head -> next = nullptr;

        return newHead;
    }
    ListNode* findkthNode(ListNode* head, int k){
        ListNode* mover = head;
        while(mover != nullptr && k>=0){
            k--;
            if(k == 0) return mover;
            mover = mover->next;
        }
        return nullptr;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp = head;
        ListNode* nextNode;
        ListNode* prevNode = nullptr; 
        while(temp != nullptr){
            ListNode* knode = findkthNode(temp, k);
            if(knode == nullptr){
                if(prevNode) prevNode->next = temp;
                break;
            }
            nextNode = knode->next;
            knode->next = nullptr;
            reverseLL(temp);
            if(temp == head) head = knode;
            else prevNode->next = knode;
            prevNode = temp;
            temp = nextNode;
        }
        return head;
    }
};
