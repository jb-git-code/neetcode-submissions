class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        for(auto it : nums){
            mp[it]++;
        }
        vector<vector<int>> buc(nums.size() + 1);
        for(const auto &[num,fre] : mp){
            buc[fre].push_back(num);
        }
        vector<int> res;
        for(int i = nums.size() ; i>=1;i--){
            for(const auto &num : buc[i]){
                res.push_back(num);
                if(res.size() == k) return res;
            }
        }
        return res;
    }
};
