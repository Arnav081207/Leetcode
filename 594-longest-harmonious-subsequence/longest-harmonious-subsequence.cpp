class Solution {
public:
    int findLHS(vector<int>& nums) {
        int n = nums.size();
        int count = 0;
        int maxi = 0;

        sort(nums.begin(), nums.end());

        for (int i = 0; i < n; i++) {
            count = 0;
            bool flag = false;

            for (int j = 0; j < n; j++) {

                if (nums[j] == nums[i]) {
                    count++;
                }
                else if (nums[j] == nums[i] + 1) {
                    count++;
                    flag = true;
                }
            }

            if (flag == true) {
                maxi = max(maxi, count);
            }
        }

        return maxi;
    }
};