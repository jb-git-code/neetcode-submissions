class Solution {
public:
    bool isPalindrome(string s) {
        int i = 0 , j = s.size() - 1;
        while(i < j){
            if(!isalnum(s[i])) {
                i++;
                continue;
            }
            if(!isalnum(s[j])) {
                j--;
                continue;
            }
            if(!isdigit(s[i])) s[i] = tolower(s[i]);
            if(!isdigit(s[j])) s[j] = tolower(s[j]);
            if(s[i] != s[j]) return false;
            i++;
            j--;
        }
        return true;
    }
};
