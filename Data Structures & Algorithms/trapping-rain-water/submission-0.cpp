class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int> left(n);
        vector<int> right(n);
        int lM = 0 , rM = 0;
        for(int i = 0 ; i < n ; i++){
            lM = max(lM , height[i]);
            rM = max(rM , height[n-i-1]);
            left[i] = lM;
            right[n-i-1] = rM;
        }
        int water = 0;
        for(int i = 0 ; i < n ; i++){
            water += (min(left[i] , right[i]) - height[i]);
        }
        return water;
    }
};
