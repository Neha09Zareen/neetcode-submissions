class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        int prod = 1;
        int zcount= 0;
        for(int i=0; i<n; i++){
            if(nums[i] == 0){
                zcount++;
            }
            else{
                prod = prod* nums[i];
            }
        }

        if(zcount > 1){
            return vector<int>(n,0);
        } 

        vector<int> res(n);
        
        for(int i=0; i<n; i++){
            if(zcount > 0){
                if(nums[i] == 0) res[i] = prod;
                else res[i] = 0;
            }
            else{
                res[i] = prod/nums[i];
            }
        }
        return res;
    }
};
