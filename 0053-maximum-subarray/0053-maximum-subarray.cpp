class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxSub = nums[0];
        int curr = 0;

        for (int i = 0; i < nums.size(); ++i) {
           if (curr < 0) {
            curr = 0;
           }
           curr += nums[i];
           maxSub = max(maxSub, curr);
        }

        return maxSub;
    }
};