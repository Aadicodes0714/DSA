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
    int pairSum(ListNode* head) {
        
           vector<int> arr;

           ListNode* curr= head;

           while(curr!=NULL)
           {
             arr.push_back(curr->val);
             curr=curr->next;
           }

           int left=0;
           int right=arr.size()-1;
           int maximum=0;

           while(left<right)
           {
               maximum=max(maximum, arr[left]+arr[right]);
               left++;
               right--;
           }

return maximum;
    }
};