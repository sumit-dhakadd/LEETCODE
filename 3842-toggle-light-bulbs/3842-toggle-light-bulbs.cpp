class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> freq(101, 0);
        vector<int> ans;
        for(int val : bulbs){
            freq[val] ^= 1;
        }
        int i = 0;
        while(i < 101){
            if(freq[i] == 1){
                ans.push_back(i);
            }
            i++;
        }

        return ans;

    }
};