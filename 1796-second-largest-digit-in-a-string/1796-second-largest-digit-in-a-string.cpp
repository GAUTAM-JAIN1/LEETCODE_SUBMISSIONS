class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        set<int> st;
        for(int i = 0; i < n; i++){
            if(isdigit(s[i]))
                st.insert(s[i] - '0');
        }
        vector<int> arr(st.begin(), st.end());
        if(arr.size() < 2) return -1;
        return arr[arr.size() - 2];
    }
};