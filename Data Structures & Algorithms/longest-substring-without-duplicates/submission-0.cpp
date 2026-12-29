class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxL = 0;
        int freq[256] = {};
        int j = 0;
        for(int i = 0 ; i < s.size() ;i++){
            freq[s[i]]++;
            while(freq[s[i]] > 1){
                freq[s[j]]--;
                j++;
            }
            maxL = max(maxL , i-j+1);

        }
        return maxL;
    }
};
