class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n=nums.size();
        // vector<int>res(n+1,0);

        // for(int i=0;i<n;i++){
        //     res[nums[i]]++;
        // }

        // for(int i=0;i<res.size();i++){
        //     if(res[i]==0){
        //         return i;
        //     }
        // }
        // return 0;
        int sum=(n*(n+1))/2;
        int actualSum=0;

        for(int i=0;i<n;i++){
            actualSum+=nums[i];
        }
        int missing=sum-actualSum;
        return missing;
    }
};