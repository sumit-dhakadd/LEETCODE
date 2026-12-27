class Solution {
public:
    int maxArea(vector<int>& height) {
        int max_area = 0;
        int st = 0;
        int end = height.size() - 1;
        if(height.size() == 2)
            return min(height[0],height[1]);
        
        while(st < end){
            int area = (end - st) * min(height[st],height[end]);
            max_area = max(max_area,area);
            if(height[st] < height[end])
                st++;
            else if(height[st] > height[end])
                end --;
            else{
                st++;
                end--;
            }

        }
    return max_area;

    }
};