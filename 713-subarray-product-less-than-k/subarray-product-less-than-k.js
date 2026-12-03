/**
 * @param {number[]} nums
 * @param {number} k
 * @return {number}
 */
var numSubarrayProductLessThanK = function (nums, k) {

    if(k <= 1) return 0;
    let n = nums.length, low = 0, res = 0, prod = 1;

    for (let high = 0; high < n; high++) {
        prod *= nums[high];

        while (prod >= k) {
            prod /= nums[low];
            low++;
        }
        res += high - low + 1;
    }
    return res;
};