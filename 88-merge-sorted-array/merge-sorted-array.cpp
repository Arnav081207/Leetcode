class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {

        nums1.resize(m);

        int one = 0;
        int two = 0;

        while (one < nums1.size() && two < n) {

            if (nums1[one] <= nums2[two]) {
                one++;
            }
            else {
                nums1.insert(nums1.begin() + one, nums2[two]);
                two++;
                one++;
            }
        }

        while (two < n) {
            nums1.push_back(nums2[two]);
            two++;
        }
    }
};