class Solution {
public:
    int characterReplacement(string s, int k) {
        int i = 0 , j = 0;
        int n = s.size();
        int maxL = 0;
        int freq[26] = {};
        int maxF = 0;
        while(j < n){
            freq[s[j] - 'A']++;
            maxF = max(maxF , freq[s[j] - 'A']);
            while(j - i + 1 - maxF > k ){
                freq[s[i] - 'A']--;
                i++;
            }
            maxL = max(maxL , j - i + 1);
            j++;
        }
        return maxL;
    }
};
