class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int current_max = nums[0];
        int current_min = nums[0];
        int ans = nums[0];
        int n = nums.size();

        for (int i = 1; i < n; i++) {
            // If nums[i] is negative, max and min swap roles when multiplied
            if (nums[i] < 0) {
                swap(current_max, current_min);
            }

            current_max = max(nums[i], current_max * nums[i]);
            current_min = min(nums[i], current_min * nums[i]);

            ans = max(ans, current_max);
        }
        
        return ans;
    }
};
