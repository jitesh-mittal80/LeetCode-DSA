/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        unordered_set<ListNode*> result;

        ListNode* temp = head;
        if(temp == NULL){
            return false;
        }

        if(temp->next == NULL){
            return false;
        }

        while(temp != NULL){
            if(!result.contains(temp)){
                result.insert(temp);
            }else{
                return true;
            }
            
            temp = temp->next;
        }
        return false;
    }
};