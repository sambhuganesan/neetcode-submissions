class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int i = 0;
        int next_indx = 0;
        while (nums[i] != -1) {
            next_indx = nums[i];
            nums[i] = -1;
            i = next_indx;
        }

        return next_indx;
    }
};
