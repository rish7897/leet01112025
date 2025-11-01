#include<iostream>
#include<unordered_set>
#include<vector>
using namespace std;

// Definition for singly-linked list.
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};


ListNode* modifiedList(vector<int>& nums, ListNode* head) {
    unordered_set<int> vals;
    for(int i = 0; i < nums.size(); i++){
        vals.insert(nums[i]);
    }
    ListNode* node = head;
    ListNode* prev = nullptr;
    while(node != nullptr){
        if(vals.count(node->val) != 0){
            if(node == head){
                head = node->next;
            }else{
                prev->next = node->next;
            }
        }else{
            prev = node;
        }
        node = node->next;
    }
    return head;
}