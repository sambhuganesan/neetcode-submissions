class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n = nums.size() - 1;
        unordered_map<int, int> hashmap(n);
        for (int i = 0; i < n; ++i) {
            hashmap[i] = 0;
        }
        
        for (int i = 0; i < nums.size(); i++) {
            hashmap[nums[i]]++;
            if (hashmap[nums[i]] > 1) {
                return nums[i];
            }
        }

        return 0;
    }
};
