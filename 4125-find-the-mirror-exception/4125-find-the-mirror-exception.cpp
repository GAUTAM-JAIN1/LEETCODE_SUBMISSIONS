class Solution {
public:
    int rev(int a) {
        int rev = 0;
        while (a > 0) {
            int digit = a % 10;
            rev = rev * 10 + digit;
            a = a / 10;
        }
        return rev;
    }
    int findMirrorException(vector<int>& nums) {
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            int flag = 0;
            for (int j = 0; j < n; j++) {
                if (nums[j] == rev(nums[i]))
                    flag = 1;
            }
            if (flag == 0)
                return nums[i];
        }
        return -1;
    }
};