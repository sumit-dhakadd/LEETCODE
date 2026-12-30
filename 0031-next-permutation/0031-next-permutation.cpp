class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size() - 1;
        int pivot = -1;
        for(int i = n ; i > 0 ; i--){
            if(nums[i - 1] < nums[i]){
                pivot  = i - 1;
                break;
            }
        }
        if(pivot == -1){
            reverse(nums.begin(), nums.end());
            return;
        }
        
        for(int i = n ; i > pivot ; i--){
            if(nums[i] > nums[pivot]){
                swap(nums[i],nums[pivot]);
                break;
            }
        }
        pivot++;
        int st = pivot;
        int end = n;

        while(st < end){
            swap(nums[st], nums[end]);
            st++;
            end--;
        };
    }
};