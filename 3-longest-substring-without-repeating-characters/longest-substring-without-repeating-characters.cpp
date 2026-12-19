class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int n = s.size(), low = 0, res = 0;
        unordered_map<char, int>f;

        for(int high = 0; high < n; high++) {
            f[s[high]]++;
            int len = high - low + 1;

            while(len > f.size()) {
                f[s[low]]--;
                if(f[s[low]] == 0) f.erase(s[low]);
                low++;
                len = high - low + 1;
            }
            res = max(res, len);
        }
        return res;
    }
};