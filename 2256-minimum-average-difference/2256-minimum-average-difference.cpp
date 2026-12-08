class Solution {
public:
    static int minimumAverageDifference(vector<int>& nums) {
        const long long sum = reduce(nums.begin(), nums.end(), 0LL);

        long long left = 0, right = sum;
        const int n = nums.size();
        int ans = INT_MAX, idx = -1;
        
        for (int i = 0; i < n; i++) {
            left += nums[i];
            right -= nums[i];

            const int diff = abs(left / (i + 1) - right / max(n - i - 1, 1));
            bool smaller = diff < ans;
            ans += (-smaller & diff - ans);
            idx += (-smaller & i - idx);
        }
        
        return idx;
    }
};