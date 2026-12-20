class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long ans=0;
        vector<int>st;
        st.reserve(n);

            for (int r = 0; r <= n; ++r) {
            while (!st.empty() && (r == n || nums[st.back()] >= nums[r])) {
                int mid = st.back();
                st.pop_back();
                long long left = st.empty() ? mid + 1 : mid - st.back();
                long long right = r - mid;
                ans -= left * right * nums[mid];
            }
            if (r < n) st.push_back(r);
        }

        for (int r = 0; r <= n; ++r) {
            while (!st.empty() && (r == n || nums[st.back()] <= nums[r])) {
                int mid = st.back();
                st.pop_back();
                long long left = st.empty() ? mid + 1 : mid - st.back();
                long long right = r - mid;
                ans += left * right * nums[mid];
            }
            if (r < n) st.push_back(r);
        }

        return ans;
    }
};
 