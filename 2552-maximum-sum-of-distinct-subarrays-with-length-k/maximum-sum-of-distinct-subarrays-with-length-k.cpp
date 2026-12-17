class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {

        int n = nums.size();
        int low = 0;
        long long sum = 0, maxi = 0;
        unordered_map<int, int> freq;

        for (int high = 0; high < n; high++) {
            int curr = nums[high];
            sum += curr;
            freq[curr]++;

            while (high - low + 1 > k) {
                int outgoing = nums[low];
                sum -= outgoing;
                freq[outgoing]--;

                if (freq[outgoing] == 0) {
                    freq.erase(outgoing);
                }
                low++;
            }

            if (high - low + 1 == k && freq.size() == k) {
                maxi = max(maxi, sum);
            }
        }

        return maxi;
    }
};