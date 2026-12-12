class Solution {
        int largestRectangleArea(vector<int>& heights) {
        stack<int> st;
        int ans = 0;
        for(int i=0;i<heights.size();i++){
             while(st.size() && heights[st.top()]>heights[i]){
                auto ele = st.top(); st.pop();
                int right = i;
                int left = -1;
                if(st.size()) left = st.top();
                ans = max(ans,heights[ele]*(right-left-1));
             }
             st.push(i);
        }
        while(st.size()){
                auto ele = st.top(); st.pop();
                int right = heights.size();
                int left = -1;
                if(st.size()) left = st.top();
                ans = max(ans,heights[ele]*(right-left-1));
        }
        return ans;
    }
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        int ans = 0;
        vector<int> heights(matrix[0].size(),0);
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                if(matrix[i][j]-'0'==0) heights[j] = 0;
                else heights[j]++;
            }
            ans = max(ans,largestRectangleArea(heights));
        }
        return ans;
    }
};