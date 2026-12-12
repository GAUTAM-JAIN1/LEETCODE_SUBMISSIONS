class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        vector<int>arr(n);
        for(int i=0;i<n;i++){
            arr[i]=(abs(nums[i]));
        }
        sort(arr.rbegin(),arr.rend());
        return 1LL*arr[0]*arr[1]*100000;

    }
};