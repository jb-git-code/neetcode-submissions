class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int pro = 1;
        int zero = 0;
        for(auto it : nums){
            if(it == 0) zero++;
            else pro *= it;
        }
        vector<int> res(nums.size() , 0);
        if(zero > 1) return res;
        else if(zero == 1){
            for(int i = 0 ; i < nums.size() ; i++){
                if(nums[i] == 0){
                    res[i] = pro;
                }
                else{
                    res[i] = 0;
                }
            }
        }
        else {
            for(int i = 0 ; i < nums.size() ; i++){
                res[i] = pro / (nums[i]);
            }
        }
        return res;
    }
};
