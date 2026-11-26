class Solution {
public:
    int maxProduct(vector<int>& nums) {
        vector<int> dpMax(nums.size());
        vector<int> dpMin(nums.size());

        dpMax[0] = nums[0];
        dpMin[0] = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            int op1 = nums[i];
            int op2 = dpMin[i-1] * nums[i];
            int op3 = dpMax[i-1] * nums[i];
            dpMax[i] = max(max(op1, op2), op3);
            dpMin[i] = min(min(op1, op2), op3);
        }

        int ans = INT_MIN;

        for (int i = 0; i < dpMax.size(); i++) {
            ans = max(ans, dpMax[i]);
        }

        return ans;


    }
};
