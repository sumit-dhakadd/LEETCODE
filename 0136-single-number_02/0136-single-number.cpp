class Solution {
public:
    int singleNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int i = 0;
        if(nums.size()==1)
            return nums[0];

        while(i < nums.size() -1 ){
            if(nums[i] != nums[i+1]){
                return nums[i];
            }else
                i += 2;
        }
        return nums.back();
    }
};