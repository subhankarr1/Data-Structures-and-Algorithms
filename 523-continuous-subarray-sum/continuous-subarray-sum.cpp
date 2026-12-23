class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        int n = nums.size(), sum = 0;
        unordered_map<int, int> f;
        f[0] = -1;

        for(int i = 0; i < n; i++) {
            sum += nums[i];
            int rem = sum % k;

            if(f.find(rem) == f.end()) {
                f[rem] = i;
            }
            else {
                if(i - f[rem] >= 2) {
                    return true;
                }
            }
        }
        return false;
    }
};