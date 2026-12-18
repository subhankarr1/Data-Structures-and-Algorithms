class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int n = nums.size(), ms = nums[0], mns = nums[0], mx = nums[0], mn = nums[0];
        for(int i = 1; i < n; i++) {
            mx = max(nums[i], mx + nums[i]);
            ms = max(ms, mx);
            mn = min(nums[i], mn + nums[i]);
            mns = min(mns, mn);
        }
        return max(abs(ms), abs(mns));
    }
};