class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int> mp;
        int maxCon = 0;
        for(auto it: nums){
            if(mp.count(it)) continue;
            int left = (mp.count(it - 1) ) ? mp[it - 1] : 0;
            int right = (mp.count(it + 1)) ? mp[it + 1] : 0;

            int con = 1 + left + right;
            mp[it] = con;
            mp[it - left] = con;
            mp[it + right] = con;
            maxCon = max(maxCon , con);
        }
        return maxCon;
    }
};
