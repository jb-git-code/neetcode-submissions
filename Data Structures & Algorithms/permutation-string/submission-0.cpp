class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        sort(s1.begin() , s1.end());
        int n = s1.size();
        int m = s2.size();
        if(n > m) return false;
        for(int i = 0 ; i <= s2.size() - n  ; i++){
            string s = s2.substr(i,n);
            sort(begin(s) , end(s));
            if(s1 == s) return true;
        }
        return false;
    }
};
