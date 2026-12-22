class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> alphaMap;
        vector<vector<string>> res;
        
        for (string s: strs) {
            int aChar[26] = {0};
            for (char c: s) {
                aChar[c - 'a']++;
            }
            string key = "";
            for (int count: aChar) {
                key += to_string(count) + "#";
            }
            alphaMap[key].push_back(s);
        }
        for (auto& pair: alphaMap) {
            res.push_back(pair.second);
        }
        return res;
    }
};
