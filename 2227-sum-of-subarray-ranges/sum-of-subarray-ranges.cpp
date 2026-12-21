class Solution {
public:
    Solution() {
        std::ios::sync_with_stdio(false);
        std::cin.tie(nullptr);
        std::cout.tie(nullptr);
    }
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        for (int i = 0; i < n - 1; ++i) {
            int mini = nums[i], maxi = nums[i];
            for (int j = i + 1; j < n; ++j) {
                mini = min(mini, nums[j]);
                maxi = max(maxi, nums[j]);
                ans += (maxi - mini);
            }
        }
        return ans;
    }
};