class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        
        int n = nums.size(), bestEnd = nums[0], res = nums[0];

        for(int i = 1; i < n; i++) {
            int c1 = nums[i];
            int c2 = nums[i] + bestEnd;

            bestEnd = max(c1, c2);
            res = max(res, bestEnd);
        }
        return res;
    }
};