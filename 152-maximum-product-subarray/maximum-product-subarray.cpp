class Solution {
public:
    int maxProduct(vector<int>& nums) {
         int n = nums.size(), minEnd = nums[0], maxEnd = nums[0], res = nums[0];

        for(int i = 1; i < n; i++) {
            int c1 = nums[i];
            int c2 = nums[i] * maxEnd;
            int c3 = nums[i] * minEnd;

            maxEnd = max(c1, max(c2, c3));
            minEnd = min(c1, min(c2, c3));
            res = max(res, max(maxEnd, minEnd));
        }
        return res;
    }
};