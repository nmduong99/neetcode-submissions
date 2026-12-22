class Solution {
public:
    unordered_map<char, int> mapC(string s) {
        unordered_map<char, int> res;
        for (char c: s) {
            if (res.contains(c))
                res[c]++;
            else res[c] = 1;
        }
        return res;
    }
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;
        auto mapS = mapC(s);
        auto mapT = mapC(t);
        for (auto [key, val]: mapS) {
            if (mapT.contains(key) && mapT[key] == val)
                continue;
            else return false;
        }
        return true;
    }
};
