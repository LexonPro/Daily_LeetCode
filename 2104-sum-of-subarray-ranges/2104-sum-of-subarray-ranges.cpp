class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int len = nums.size();
        long long sum = 0;
        for(int i = 0 ; i < len ; i++){
            int mini = nums[i];
            int maxi = nums[i];
            for(int j = i ; j < len ; j++){
                mini = min(mini,nums[j]);
                maxi = max(maxi,nums[j]);
                sum += maxi - mini;
            }
        }
        return sum;
    }
};