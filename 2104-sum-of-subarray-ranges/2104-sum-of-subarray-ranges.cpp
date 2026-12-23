class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        long long maxi = 0, mini = 0;
        stack<int> st;

        // Sum of subarray minimums
        vector<int> prevSmall(n), nextSmall(n);

        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }

            prevSmall[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while(!st.empty()) st.pop();

        for(int i = n-1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }

            nextSmall[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        for(int i = 0; i < n; i++) {
            long long left = i - prevSmall[i];
            long long right = nextSmall[i] - i;

            mini += 1LL * nums[i] * left * right;
        }

        // Sum of subarray maximums
        vector<int> prevGreat(n), nextGreat(n);

        while(!st.empty()) st.pop();

        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] < nums[i]) {
                st.pop();
            }

            prevGreat[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while(!st.empty()) st.pop();

        for(int i = n-1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }

            nextGreat[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        for(int i = 0; i < n; i++) {
            long long left = i - prevGreat[i];
            long long right = nextGreat[i] - i;

            maxi += 1LL * nums[i] * left * right;
        }

        return maxi - mini;
    }
};