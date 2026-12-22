class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        vector<int>hash(27,0);

        for(int i=0;i<n;i++)hash[s[i]-'a']++;
        vector<int>count;
        for(int i=0;i<27;i++){
            if(hash[i]!=0)count.push_back(hash[i]);
        }
       if(count.size()<=k)return 0;
       sort(count.begin(),count.end());
       int a = count.size();
       int ans = 0;
       int j=0;
       while(a>k){
            ans+=count[j];
            a--;
            j++;
       }
       return ans;
    }
};