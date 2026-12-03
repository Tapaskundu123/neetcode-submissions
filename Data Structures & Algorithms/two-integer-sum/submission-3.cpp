class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp; // value -> index

        for (int i = 0; i < nums.size(); i++) {
            int required = target - nums[i];

            if (mp.find(required) != mp.end()) {
                // The stored index is always smaller than i
                return {mp[required], i};
            }

            mp[nums[i]] = i;
        }

        return {-1, -1}; // Unreachable given the problem guarantees a solution
    }
};