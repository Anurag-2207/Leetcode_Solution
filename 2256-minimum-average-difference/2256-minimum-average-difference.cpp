
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        vector<long long> pre(n);
        vector<long long> suf(n);

        long long sum = 0;

        for(int i = 0; i < n; i++) {
            sum += nums[i];
            pre[i] = sum;
        }

        sum = 0;

        for(int i = n-1; i >= 0; i--) {
            sum += nums[i];
            suf[i] = sum;
        }

        long long mini = LLONG_MAX;
        int ans = 0;

        for(int i = 0; i < n; i++) {
            long long x = pre[i];
            long long y = 0;

            if(i != n-1) {
                y = suf[i+1];
            }

            long long left = x / (i+1);
            long long right = (i == n-1) ? 0 : y / (n-i-1);

            long long diff = abs(left-right);

            if(diff < mini) {
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};
