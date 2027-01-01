class Solution {
public:
    int numberOfEmployeesWhoMetTarget(vector<int>& hours, int target) {
        int result = 0;
        for(int index=0; index<hours.size(); index++){
            if(hours[index] >= target) result++;
        }
        return result;
    }
};