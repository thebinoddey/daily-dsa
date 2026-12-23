#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* temp1 = head;
        while(temp1 != NULL && temp1->next != NULL){
            if(temp1->val == temp1->next->val) temp1->next = temp1->next->next;
            else {
                temp1 = temp1->next;
            }
        }
        return head;
    }

    //Method 2 - Recursively add head (Time: O(n) | Space: O(n) call stack.)
    ListNode* deleteDuplicates(ListNode* head) {
        if (!head || !head->next) return head;

        head->next = deleteDuplicates(head->next);
        return (head->val == head->next->val) ? head->next : head;
    }

//    Method 3 - Iterative with 2 pointers
    ListNode* deleteDuplicates(ListNode* head) {
        if (!head) return nullptr;

        ListNode* prev = head;
        ListNode* curr = head->next;

        while (curr) {
            if (curr->val != prev->val) {
                prev->next = curr;
                prev = curr;
            }
            curr = curr->next;
        }
        prev->next = nullptr;
        return head;
    }

    //Method 4 - Dummy Node and tail
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode dummy(0);
        ListNode* tail = &dummy;
        ListNode* curr = head;

        while (curr) {
            if (tail == &dummy || tail->val != curr->val) {
                tail->next = curr;
                tail = curr;
            }
            curr = curr->next;
        }
        tail->next = nullptr;
        return dummy.next;
    }


};