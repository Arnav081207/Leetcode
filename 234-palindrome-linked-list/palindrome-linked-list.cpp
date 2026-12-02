
class Solution {
public:
    bool isPalindrome(ListNode* head) {

        ListNode* temp = head;
        vector<int> arr;

        while (temp != nullptr) {
            arr.push_back(temp->val);
            temp = temp->next;
        }

        int st = 0;
        int end = arr.size() - 1;

        while (st <= end) {

            if (arr[st] != arr[end]) {
                return false;
            }

            st++;
            end--;
        }

        return true;
    }
};
