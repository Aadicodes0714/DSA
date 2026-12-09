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

// BRUTE FORCE SOLUTION ... T.C- O(N).... S.C- O(N)
/*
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

*/


  

//OPTIMAL APPROACH - REVERSING THE SECOND HALF...

class Solution {
public:
    int pairSum(ListNode* head) {

//finding middle node...

ListNode* slow=head;
ListNode* fast=head;
ListNode* prev;

while(fast!=NULL && fast->next!=NULL)
{
    slow=slow->next;
    fast=fast->next->next;
}

prev=slow;
slow=slow->next;
prev->next=NULL;

//reversing the second half node ...
while(slow!=NULL)
{

ListNode* temp = slow->next;
slow->next = prev;

prev=slow;
slow=temp;

}

//apply 2 pointer approach....

ListNode*p1= head;
ListNode*p2= prev;

int maxsum = INT_MIN;

while(p2!=NULL)
{
   int sum = p1->val + p2->val;
   maxsum=max(sum,maxsum);
   p1=p1->next;
   p2=p2->next;
}

return maxsum;
  }
};