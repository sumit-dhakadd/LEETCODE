class Solution {
public:
    int secondHighest(string s) {
        set<int> val;
        for(int i = 0 ; i < s.size() ; i++){
            if(isdigit(s[i]))
                val.insert(s[i] - '0');
        }
        if(val.size() < 2)
            return -1;
        
        auto it = val.end();
        it--;
        it--;

        return *it;
    }
};
