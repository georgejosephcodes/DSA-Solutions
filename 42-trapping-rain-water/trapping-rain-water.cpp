class Solution {
public:
    int trap(vector<int>& height) {
        int ans = 0;
        int leftmaxi = 0,rightmaxi = 0,i=0,j = height.size()-1;
        while(i<=j){
            leftmaxi = max(leftmaxi,height[i]);
            rightmaxi = max(rightmaxi,height[j]);
            if(leftmaxi<rightmaxi){
                ans += leftmaxi-height[i++];
            }
            else {
                ans += rightmaxi-height[j--];
            }
        }
        return ans;
    }
};