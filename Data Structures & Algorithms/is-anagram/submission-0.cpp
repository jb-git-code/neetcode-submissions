class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> freq1(26,0);
        vector<int> freq2(26,0);
        for(auto c : s){
            freq1[c-'a']++;
        }
        for(auto d : t){
            freq2[d-'a']++;
        }
        return freq1 == freq2;
    }
};
