class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long firstele = INT_MIN, secondele = INT_MIN;
        for(int i=0; i<nums.size(); i++){
            if(firstele < abs(nums[i])){
                secondele = firstele;
                firstele = abs(nums[i]);
            }
            else if(secondele < abs(nums[i])){
                secondele = abs(nums[i]);
            }
        }
        
        return 100000*firstele*secondele;

    }
};