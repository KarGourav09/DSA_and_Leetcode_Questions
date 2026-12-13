/*Given the head of a singly Linked List. Traverse the entire Linked List and return its elements in an array in the order of their appearance.

Example 1:
Input: linkedList = [5, 4, 3, 1, 0]
Output: [5, 4, 3, 1, 0]

Explanation: The nodes in the Linked List are 5 -> 4 -> 3 -> 1 -> 0, with the head pointing to node with value 5.

Solution: We will Iterate from the head and add them in a array, and if it is null we will break
Time: O(n)
space: O(1)
*/

#include<bits/stdc++.h>
using namespace std;

class ListNode{
public:
    int data;
    ListNode *next;
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};

class Solution{
public:
    vector<int> TraverseLL(ListNode *head){
        ListNode* temp = head;
        vector<int> arr;
        int i = 0;
        while(temp!= NULL){
            arr[i] == temp->data;
            i++; 
        }
        return arr;
    }
};

int main(){
    ListNode *head = new ListNode(5);
    head->next = new ListNode(4);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(1);
    head->next->next->next->next = new ListNode(0);

    Solution obj;
    vector<int> result = obj.TraverseLL(head);

    for(int i=0; i<result.size(); i++){
        cout<<result[i]<<" ";
    }
    return 0;
}