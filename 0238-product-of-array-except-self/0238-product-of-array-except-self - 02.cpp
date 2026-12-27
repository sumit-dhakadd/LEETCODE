class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>suffix (nums.size(),-1);
        vector<int>prefix (nums.size(),-1);

        int pro = 1;
        for(int i = 0 ; i < nums.size() ; i++){
            prefix[i] = pro;
            pro *= nums[i];
        }

        pro = 1;
        for(int i = nums.size() - 1 ; i >= 0 ; i--){
            suffix[i] = pro;
            pro *= nums[i];
        }

        for(int i = 0 ; i < nums.size() ; i++){
            nums[i] =  prefix[i] * suffix[i];
        }

        return nums;
    }
};
