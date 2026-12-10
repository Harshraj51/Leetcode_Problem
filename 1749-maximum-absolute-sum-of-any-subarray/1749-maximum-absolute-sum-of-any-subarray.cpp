class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
      int maxbestend =nums[0];
      int minbestend =nums[0];
      int maxans = nums[0];
      int minans = nums[0];
      int res = max(maxans, abs(minans));
    for(int i = 1; i<nums.size(); i++){
        int v1 = maxbestend + nums[i];
        int v2 = nums[i];
        maxbestend = max(v1,v2);
        maxans = max(maxans,maxbestend);

         v1 = minbestend + nums[i];
         v2 = nums[i];
        minbestend = min(v1,v2);
        minans = min(minans, minbestend);

        res = max(maxans, max(abs(minans), res));

    }
    return res;
    }
};