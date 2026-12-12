class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        priority_queue<int, vector<int>, greater<int>>pq;
        for(int i=0; i<nums.size(); i++){
            pq.push(abs(nums[i]));
            if(pq.size() > 2) pq.pop();
        }
        long long ans = 100000;
        while(pq.size() > 0){
            ans *= pq.top();
            pq.pop();
        }
        return ans;

    }
};