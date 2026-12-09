class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int bestending = nums[0];
        int bestminending = nums[0];
        int ans = nums[0];
        int n = nums.size();

        for(int i = 1; i < n; i++)
        {
            int v1 = bestending * nums[i];
            int v2 = bestminending * nums[i];
            int v3 = nums[i];
            bestending = max(v1,max(v2,v3));
            bestminending = min(v1,min(v2,v3));
            ans = max(ans, max(bestending, bestminending));
        }
        return ans;
    }
};