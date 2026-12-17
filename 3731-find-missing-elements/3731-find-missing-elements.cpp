class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int> temp;
        for(int i = 0 ; i < nums.size()-1 ; i++){
            int j = nums[i] + 1;
            while(j < nums[i+1]){
                temp.push_back(j);
                j++;
            }
        }
        return temp;
    }
};