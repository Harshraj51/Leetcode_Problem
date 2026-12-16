class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 1);
        vector<int> right(n, 1);

        int res = 1;

        // Calculate left array
        for(int i = 1; i < n; i++) {
            if(nums[i] >= nums[i-1]) {
                left[i] = left[i-1] + 1;
            }
            res = max(res, left[i]);
        }

        // Calculate right array
        for(int i = n-2; i >= 0; i--) {
            if(nums[i] <= nums[i+1]) {
                right[i] = right[i+1] + 1;
            }
        }

        // Try replacing each element
        for(int i = 0; i < n; i++) {
            int l = (i > 0) ? left[i-1] : 0;
            int r = (i < n-1) ? right[i+1] : 0;

            res = max(res, l + 1);
            res = max(res, r + 1);

            if(i > 0 && i < n-1 &&
               nums[i-1] <= nums[i+1]) {
                res = max(res, l + 1 + r);
            }
        }

        return res;
    }
};