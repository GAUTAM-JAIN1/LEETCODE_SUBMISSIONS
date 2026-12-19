class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();
        int m = words.size();
        string given="";
        for(int i=0;i<m;i++){
            for(int j=0;j<words[i].length();j++){
                given+=words[i][j];
            }
            if(given==s)return true;
        }
       
        return false;
    }
};