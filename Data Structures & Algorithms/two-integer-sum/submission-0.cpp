class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> map;
        vector<int> res;
        for (int i = 0; i < nums.size(); i++) {
            int rest = target - nums[i];
            if (map.contains(rest))
                return {map[rest], i};
            else map[nums[i]] = i;
        }
    }
};
