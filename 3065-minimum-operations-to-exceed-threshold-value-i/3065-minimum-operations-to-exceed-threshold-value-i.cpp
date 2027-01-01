class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int result = 0;
        for(int index=0; index<nums.size(); index++){
            if(nums[index] < k) result++;
        }
        return result;
    }
};