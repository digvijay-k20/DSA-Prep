class Solution {
public:
    int maxArea(vector<int>& height) {
        int n=height.size();
        int maxArea=INT_MIN;
        int area;

        int i =0;
        int j=n-1;

        while(i<j){
            int width=j-i;
            area=width*min(height[i],height[j]);
            maxArea=max(maxArea,area);
            if(height[i]<height[j]){
                i++;
            }else{
                j--;
            }
        }
        return maxArea;
        
    }
};