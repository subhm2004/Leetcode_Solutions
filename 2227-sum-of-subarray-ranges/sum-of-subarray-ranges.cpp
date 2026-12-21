
class Solution {
public:
    typedef long long ll;

    ll sumSubarray(vector<int>& nums, bool is_max) {
        int n = nums.size();

        vector<int> left(n), right(n);
        stack<int> st;

        // Previous Greater / Previous Smaller
        for(int i = 0; i < n; i++) {

            while(!st.empty() && (is_max ? nums[st.top()] < nums[i] : nums[st.top()] > nums[i])) {
                st.pop();
            }

            left[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while(!st.empty()) st.pop();

        // Next Greater / Next Smaller
        for(int i = n - 1; i >= 0; i--) {

            while(!st.empty() && (is_max ? nums[st.top()] <= nums[i] : nums[st.top()] >= nums[i])) {
                st.pop();
            }

            right[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        ll sum = 0;

        for(int i = 0; i < n; i++) {
            ll left_count = i - left[i];
            ll right_count = right[i] - i;

            sum += (ll)nums[i] * left_count * right_count;
        }

        return sum;
    }

    long long subArrayRanges(vector<int>& nums) {

        ll maxi = sumSubarray(nums, true);
        ll mini = sumSubarray(nums, false);

        return maxi - mini;
    }
};
