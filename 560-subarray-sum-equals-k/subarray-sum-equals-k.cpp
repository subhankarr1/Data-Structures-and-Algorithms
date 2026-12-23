class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size(), sum = 0, res = 0;
        unordered_map<int, int> f;
        f[0] = 1;

        for(int i = 0; i < n; i++) {
            sum += nums[i];
            int x = sum - k;
            int freq = f[x];
            res += freq;
            f[sum]++;
        }
        return res;
    }
};