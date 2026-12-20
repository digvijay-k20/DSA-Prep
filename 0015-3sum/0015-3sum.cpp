class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int sum;
        vector<vector<int>> res;
      
        for(int i=0;i<n-2;i++){
            if (i > 0 && nums[i] == nums[i - 1])
                 continue;
              int j=i+1;
              int k=n-1;
            while(j<k){
                sum=nums[i]+nums[j]+nums[k];
                
                if(sum<0){
                    j++;
                }else if(sum>0){
                    k--;
                }else{
                    res.push_back({nums[i],nums[j],nums[k]});
                    j++;
                    k--;
                     // Skip duplicate left values
                    while (j < k && nums[j] == nums[j - 1])
                        j++;

                    // Skip duplicate right values
                    while (j < k && nums[k] == nums[k + 1])
                        k--;
                }
            }
        }    
        return res;    
    }
};