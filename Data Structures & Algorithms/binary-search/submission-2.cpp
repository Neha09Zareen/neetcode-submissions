class Solution {
public:
    int solve(vector<int>& nums, int low, int high, int target){
        if(low > high) return -1;
        int mid = low + (high - low) / 2;

        if(nums[mid] == target) return mid;

        else if(nums[mid] > target){
            return solve(nums, low, mid-1, target);
        }
        else{
            return solve(nums, mid+1, high, target);
        }
        return -1;
    }
    int search(vector<int>& nums, int target) {
        int low = 0, high = nums.size()-1;
        return solve(nums, low, high, target);
    }
};
