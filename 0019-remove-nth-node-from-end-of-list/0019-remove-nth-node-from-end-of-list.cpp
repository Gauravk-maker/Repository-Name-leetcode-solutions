
// //   Definition for singly-linked list.
//   struct ListNode {
//       int val;
//       ListNode *next;
//       ListNode() : val(0), next(nullptr) {}
//       ListNode(int x) : val(x), next(nullptr) {}
//       ListNode(int x, ListNode *next) : val(x), next(next) {}
//   };
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int count  = 0;
        ListNode* temp = head;
        while(temp != NULL){
            count ++;
            temp = temp->next;
        }

        // find the result at the begining
        int pos = count-n;
        if( pos == NULL){
            ListNode* newHead = head->next;
            delete head;
            return newHead;
        }
        temp = head;
        for(int i = 1; i < pos ; i++){
            temp = temp->next;
        }
        ListNode* delNode = temp->next;
        temp->next = delNode->next;
        delete delNode;
        return head;
    }
};