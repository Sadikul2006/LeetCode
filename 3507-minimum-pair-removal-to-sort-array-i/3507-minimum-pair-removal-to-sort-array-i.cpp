class Solution {
public:
    struct Node {
        int val;
        Node* next;

        Node(int x) {
            val = x;
            next = NULL;
        }
    };

    int minimumPairRemoval(vector<int>& nums) {
        Node* dummy = new Node(0);
        Node* temp = dummy;

        for(int x : nums) {
            temp->next = new Node(x);
            temp = temp->next;
        }

        int count = 0;

        while(true) {
            bool sorted = true;
            int minSum = INT_MAX;
            Node* curr = dummy->next;
            Node* minNode = NULL;

            while(curr->next != NULL) {
                if(curr->val > curr->next->val) {
                    sorted = false;
                }

                int sum = curr->val + curr->next->val;

                if(sum < minSum) {
                    minSum = sum;
                    minNode = curr;
                }

                curr = curr->next;
            }

            if(sorted) break;

            minNode->val += minNode->next->val;

            Node* del = minNode->next;
            minNode->next = del->next;
            delete del;

            count++;
        }

        return count;
    }
};