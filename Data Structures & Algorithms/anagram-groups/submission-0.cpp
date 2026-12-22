class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;
        unordered_map<string, vector<string>> anaMap;
        for (string s: strs) {
            string sortedS = s;
            sort(sortedS.begin(), sortedS.end());
            anaMap[sortedS].push_back(s);
        }
        for (auto& pair : anaMap) {
            res.push_back(pair.second);
        }
        return res;
    }
};
