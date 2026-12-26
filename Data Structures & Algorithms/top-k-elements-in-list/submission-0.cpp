class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        for(auto it : nums){
            mp[it]++;
        }

        vector<pair<int,int>> vec(mp.begin() , mp.end());

        sort(vec.begin() , vec.end() , [](const auto &a , const auto &b){
            return a.second > b.second;
        });

        vector<int> res(k,0);
        for(int i = 0 ; i < k ;i++){
            res[i]=vec[i].first;
        }
        return res;
    }
};
