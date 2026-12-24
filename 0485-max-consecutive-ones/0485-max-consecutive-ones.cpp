class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n=nums.size();
        int count=1;
        int maxCount=-1;

        for(int i=0;i<n;i++){
            if(nums[i]!=1){
                count=0;
            }
            maxCount=max(maxCount,count);
            count++;
            
        }
        return maxCount;
        
    }
};