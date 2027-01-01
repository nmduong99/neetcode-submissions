class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> wordMap;
        for (string str : strs) {
            int charFreq[26] = {0};
            for (char c : str) {
                charFreq[c - 'a']++;
            }
            string key = "";
            for (int freq : charFreq) {
                key += to_string(freq) + ".";
            }
            wordMap[key].push_back(str);
        }
        vector<vector<string>> res;
        for (auto entry : wordMap) {
            res.push_back(entry.second);
        }
        return res;
    }
};
