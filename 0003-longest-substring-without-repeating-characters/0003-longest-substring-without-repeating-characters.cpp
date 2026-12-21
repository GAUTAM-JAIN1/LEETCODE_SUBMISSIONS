class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxlen = 0;
        int hash[256] = {0};
        int n = s.length();
        int i = 0, j = 0;
        string sub = "";
        while (j < n) {
            if (hash[s[j]] == 0) {
              
                int len = j - i + 1;
                maxlen = max(len, maxlen);
                hash[s[j]] = 1;
                j++;
            } else if (hash[s[j]] == 1) {
               hash[s[i]]=0;
                i++;
            }
        }
        return maxlen;
    }
};