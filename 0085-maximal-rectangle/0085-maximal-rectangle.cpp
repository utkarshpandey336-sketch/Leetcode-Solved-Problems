class Solution {
public:

    // LC 84: Largest Rectangle in Histogram
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<int> st;
        int maxi = 0;

        for(int i = 0; i <= n; i++) {

            int curr = (i == n) ? 0 : heights[i];

            while(!st.empty() && heights[st.top()] > curr) {

                int height = heights[st.top()];
                st.pop();

                int width;

                if(st.empty()) {
                    width = i;
                }
                else {
                    width = i - st.top() - 1;
                }

                maxi = max(maxi, height * width);
            }

            if(i < n) {
                st.push(i);
            }
        }

        return maxi;
    }

    // LC 85: Maximal Rectangle
    int maximalRectangle(vector<vector<char>>& matrix) {

        if(matrix.empty()) return 0;

        int n = matrix.size();
        int m = matrix[0].size();

        vector<int> heights(m, 0);
        int maxi = 0;

        for(int i = 0; i < n; i++) {

            // Build histogram for current row
            for(int j = 0; j < m; j++) {

                if(matrix[i][j] == '1') {
                    heights[j]++;
                }
                else {
                    heights[j] = 0;
                }
            }

            // Find largest rectangle in this histogram
            maxi = max(maxi, largestRectangleArea(heights));
        }

        return maxi;
    }
};