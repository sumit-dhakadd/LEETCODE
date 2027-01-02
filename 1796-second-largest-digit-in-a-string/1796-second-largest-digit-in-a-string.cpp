class Solution {
public:
    int secondHighest(string s) {
       int largest_ele = -1;
       int second_ele = -1;
       for(int i = 0 ; i < s.size() ; i++){
          if(isdigit(s[i])){
            int num = s[i] - '0';
            if(num > largest_ele){
                second_ele = largest_ele;
                largest_ele = num;
            }else if(num == largest_ele)
                continue;
            else{
                if(num > second_ele)
                    second_ele = num;
            }
          }
       }
       return second_ele;
    }
};