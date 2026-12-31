class Solution {
public:
    int bulbSwitch(int n) {
        vector<int> bulb(n,0);
        int Round = 1;
        while(Round <= n){
        for(int i = Round - 1; i < n ; i += Round){
            if(bulb[i] == 0)
                bulb[i] = 1;
            else
                bulb[i] = 0;
        }
        Round++;
        }
        int count = 0;
        for(int val : bulb){
            if(val == 1)
                count++;
        }
        return count;
    }
};
