class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        map<int,int> mpp;
        for(int i=0;i<n;i++){
            mpp[nums[i]] = i;
        }
        int i=0;
        while(i<m){
            int old = operations[i][0];
            int val = operations[i][1];
            int idx = mpp[old];
            nums[idx] = val;
            mpp.erase(old);
            mpp[val] = idx;

            i++;
        }

        return nums;
    }
};