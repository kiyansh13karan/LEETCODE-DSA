class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = 0, sum = 0;
        int n = nums.size();
        
        for (int x : nums) total += x;
        
        long long mini = LLONG_MAX;
        int ans = 0;
        
        for (int i = 0; i < n; i++) {
            sum += nums[i];
            
            long long left = sum / (i + 1);
            long long right = (i == n - 1) ? 0 : 
                              (total - sum) / (n - i - 1);
            
            long long diff = abs(left - right);
            
            if (diff < mini) {
                mini = diff;
                ans = i;
            }
        }
        
        return ans;
    }
};