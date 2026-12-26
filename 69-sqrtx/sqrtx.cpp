class Solution {
public:
    int mySqrt(int x) {
        int st = 0;
        int end = x;
        int ans = 0;
      if (x==1) return 1;

        while (st <= end) {
            int mid = st + (end - st) / 2;
if(mid ==0) return 0;
            if (mid <= x / mid) {
                ans = mid;
                st = mid + 1;
            }
            else {
                end = mid - 1;
            }
        }
        return ans;
    }
};