class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> freq;
        vector<int> res;
        for (int i = 0; i < nums.size(); i++) {
            int rest = target - nums[i];
            if (freq.contains(rest)) {
                res.push_back(freq[rest]);
                res.push_back(i);
                return res;
            } else {
                freq[nums[i]] = i;
            }
        }
        return res;
    }
};
