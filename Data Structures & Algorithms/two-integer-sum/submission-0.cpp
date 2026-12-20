class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> values;
        for(int i =0 ;i<nums.size();i++){
            values[nums[i]]=i;
        }
        int difference;
        for(int i =0 ;i<nums.size();i++){
            difference = target-nums[i];
            if(values.count(difference) && values[difference] != i)
            {
                return {i,values[difference]};
            }

        }
        return{};
    }
};
