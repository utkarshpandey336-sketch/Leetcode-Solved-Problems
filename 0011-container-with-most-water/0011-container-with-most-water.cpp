class Solution {
public:
    int maxArea(vector<int>& height) {
        int left=0;
        int right=height.size()-1;
        int maxi=0;
        int area=0;
        while(left<right){
            area=min(height[left],height[right])*(right-left);
            maxi=max(area,maxi);
            if(height[left]>height[right]){
                right--;
            }
            else{
                left++;
            }
        }
        return maxi;
    }
};