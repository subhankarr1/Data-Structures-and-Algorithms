class Solution {
public:
    int maximumSum(vector<int>& arr) {
        
        int n = arr.size(), prevNoDlt = arr[0], prevOneDlt = 0, res = arr[0];

        for(int i = 1; i < n; i++) {
            
            int NoDlt = max(arr[i], prevNoDlt + arr[i]);
            int OneDlt = max(prevNoDlt, prevOneDlt + arr[i]);
            prevNoDlt = NoDlt;
            prevOneDlt = OneDlt;

            res = max(res, max(NoDlt, OneDlt));
        }
        return res;
    }
};