class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.size(), m = s2.size(), low = 0;
        vector<int> fs1(26, 0);
        vector<int> fs2(26, 0);

        if(n > m) return false;
        for(char c: s1) fs1[c - 'a']++;

        for(int high = 0; high < m; high++) {
            fs2[s2[high] - 'a']++;

            int len = high - low + 1;
            while(len > n) {
                fs2[s2[low] - 'a']--;
                low++;
                len = high - low + 1;
            }
            if(fs1 == fs2) return true;
        }
        return false;
    }
};