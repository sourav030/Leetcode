class Solution {
public:
    bool hasAllCodes(string s, int k) {
        if(k > s.length()) return false;

        unordered_set<string> arr;

        for(int i = 0; i <= s.length()-k; i++) {
            string str = s.substr(i, k);
            arr.insert(str);
        }

        return arr.size() == (1 << k);
    }
};