class Solution {
public:
    int search(vector<int>& nums, int target) {

        int start = 0;
        int end = nums.size() - 1;

        return recursiveSearch(nums, start, end, target);
    }

    int recursiveSearch(vector<int>& nums, int start, int end, int target){

        if(start > end){
            return -1;
        }

        int mid = start + (end - start) / 2;

        if(nums[mid] == target){
            return mid;
        }

        if(target > nums[mid]){
            return recursiveSearch(nums, mid+1, end, target);
        }
        else{
            return recursiveSearch(nums, start, mid-1, target);
        }
    }
};