class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mp;
        for(auto &s : strs){
            string key;
            int freq[26] = {};

            for(auto c : s){
                freq[c-'a']++;
            }
            for(int count : freq) {
                key += '#' + to_string(count);
            }
            
            mp[key].push_back(s);
        }

        vector<vector<string>> res;
        for(auto it : mp){
            res.push_back(it.second);
        }
        return res;
    }
};
