class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> uniq;
        for(auto i : nums){
            if(!uniq.insert(i).second) return true;
        }
        return false;
    }
};