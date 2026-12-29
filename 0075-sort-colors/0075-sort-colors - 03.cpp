class Solution {
public:
    void sortColors(vector<int>& nums) {
        int count0 = 0;
        int count1 = 0;
        int count2 = 0;

        for(int val : nums){
            if(val == 0)
                count0++;
            else if(val == 1)
                count1++;
            else
                count2++;
        }

        int k = 0;
        while(count0 > 0){
            nums[k] = 0;
            k++;
            count0--;
        }

        while(count1 > 0){
            nums[k] = 1;
            k++;
            count1--;
        }

        while(count2 > 0){
            nums[k] = 2;
            k++;
            count2--;
        }
    }
};
