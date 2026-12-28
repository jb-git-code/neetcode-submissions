class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i = 0 , j = heights.size() - 1;
        int maxArea = 0 ;
        while(i < j){
            int currA = (j-i) * min(heights[i] , heights[j]);
            if(heights[i] < heights[j]) i++;
            else j--;
            maxArea = max(maxArea , currA);
        }
        return maxArea;
    }
};
