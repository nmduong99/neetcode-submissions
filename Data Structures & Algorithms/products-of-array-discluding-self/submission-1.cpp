class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> pd = vector(nums.size(), 1);
        vector<int> pd2 = vector(nums.size(), 1);
        int mul = 1;
        int mul2 = 1;
        for (int i = 0; i < nums.size(); i++) {
            mul *= nums[i];
            pd[i] = mul;
            mul2 *= nums[nums.size() - i - 1];
            pd2[i] = mul2;
        }
        vector<int> res;
        for (int i = 0; i < nums.size(); i++) {
            int left = i - 1 >= 0 ? pd[i - 1] : 1;
            int right = i + 1 < nums.size() ? pd2[nums.size() - i - 2] : 1;
            res.push_back(left * right);
        }
        return res;
    }
};
