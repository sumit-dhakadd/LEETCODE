class Solution {
public:
    int majorityElement(vector<int>& nums) {
        vector<pair<int,int>> ans;

        sort(nums.begin(), nums.end());

        int freq = 1;

        for(int i = 1; i < nums.size(); i++) {
            if(nums[i] == nums[i-1])
                freq++;
            else {
                ans.push_back(make_pair(nums[i-1], freq));
                freq = 1;
            }
        }

        ans.push_back(make_pair(nums.back(), freq));

        for(auto ele : ans) {
            if(ele.second > nums.size()/2)
                return ele.first;
        }

        return -1;
    }
};