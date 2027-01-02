class Solution {
public:
    bool isPalindrome(string s) {
        int st = 0;
        int end = s.size() - 1;
        while(st < end){
            if(! isalnum(s[st])){
                st++;
                continue;
            }
            if(! isalnum(s[end])){
                end--;
                continue;
            }
            char left = tolower(s[st]);
            char right = tolower(s[end]);
            if(left != right)
                return false;
            else{
                st++;
                end--;
            }
        }

        return true;
    }
};