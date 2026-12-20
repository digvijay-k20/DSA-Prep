class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n=nums.size();

        int start = 0;

        for (int i = 0; i < nums.size(); i++) {
            start ^= nums[i]; // Accumulate XOR across all elements
        }

        return start;
    }
};