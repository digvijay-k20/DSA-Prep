class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();

        //brute force
        // vector<int>ans;
       
        // for(int i=0;i<n;i++){
        //      int prod=1;
        //     for(int j=0;j<n;j++){
        //         if(i==j){
        //             continue;
        //         }
        //         prod*=nums[j];
               
        //     }
        //      ans.push_back(prod);
        // }
        // return ans;
        vector<int>ans(n,1);
        int left=1;
        for(int i=0;i<n;i++){
            ans[i]=left;
            left*=nums[i];

        }

        int right=1;
        for(int i=n-1;i>=0;i--){
            ans[i]*=right;
            right*=nums[i];
        }
        return ans;


    }
};