#include <iostream>
#include <vector>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};

class Solution {
public:
    bool isPalindrome(Node* head) {
        vector<int> v;

        Node* temp = head;
        while (temp != nullptr) {
            v.push_back(temp->data); // use data instead of val
            temp = temp->next;
        }
        int left = 0;
        int right = v.size() - 1;

        while (left < right) {
            if (v[left] != v[right])
                return false;

            left++;
            right--;
        }

        return true;
    }
};