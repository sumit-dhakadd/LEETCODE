class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int st = 1;
        int end = nums.size() - 2;
        if(nums.size() == 1)
            return nums[0];

        if(nums[0] != nums[1])
            return nums[0];
        
        if(nums[end + 1] != nums[end])
            return nums[end + 1];

        while(st <= end){
            int mid = st + (end - st) / 2;
            if(nums[mid] != nums[mid - 1] && nums[mid] != nums[mid+1])
                return nums[mid];
            
            if(mid % 2 != 0){
                if(nums[mid] == nums[mid - 1])
                    st = mid + 1;
                else
                    end = mid - 1;
            }
            else{
                if(nums[mid] == nums[mid + 1])
                    st = mid + 2;
                else
                    end = mid - 1;
            }
        }
        return -1;
    }
};
