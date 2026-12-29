class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        unordered_map<int,int> mp;
        set<vector<int>> st;
        int n = nums.size();
        for(int i = 0 ; i < n ; i++){
            mp[nums[i]] = i;
        }
        for(int i = 0 ; i < n ;i++){
            for(int j = i + 1 ; j < n;j++){
                if(mp.count(-(nums[i] + nums[j])) && mp[-(nums[i] + nums[j])] > j){
                    int ele = -(nums[i] + nums[j]);
                    int idx = mp[ele];
                    vector<int> tmp = {nums[i] , nums[j] , nums[idx]};
                    sort(begin(tmp) , end(tmp));
                    st.insert(tmp);
                }
            }
        }
        return vector<vector<int>>(st.begin() , st.end());
    }
};
