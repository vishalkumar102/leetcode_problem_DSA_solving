class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long int>pre(n, 0), suff(n, 0);
        pre[0] = nums[0], suff[n-1] = nums[n-1];
        for(int i=1; i<n; i++){
            pre[i] = pre[i-1] + nums[i];
            suff[n-i-1] = nums[n-i-1] + suff[n-i];
        }
        int idx = -1, avgans = INT_MAX;
        float avg = 0, fraction = 0;
        for(int i=0; i<n-1; i++){
            avg = abs(pre[i]/(i+1)-suff[i+1]/(n-i-1));
            fraction = avg - (int)(avg);
            if(fraction > 0.5) avg++;
            if(avg < avgans){
                avgans = avg;
                idx = i;
            }
        }
        if(((float)(pre[n-1]))/n < avgans) return n-1;
        return idx;

    }
};