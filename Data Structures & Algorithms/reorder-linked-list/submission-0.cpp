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
    void reorderList(ListNode* head) {
        vector<int> arr;
        ListNode* temp = head;
        while(temp != nullptr){
            arr.push_back(temp -> val);
            temp = temp->next;
        }
        int l=0, r=arr.size()-1;
        temp = head;
        int ind = 0;
        while(temp != nullptr){
            if(ind % 2 == 0){
                temp->val= arr[l];
                l++;
            }
            else{
                temp->val= arr[r];
                r--;
            }
            ind++;
            temp = temp->next;
        }
        return;
    }
};
