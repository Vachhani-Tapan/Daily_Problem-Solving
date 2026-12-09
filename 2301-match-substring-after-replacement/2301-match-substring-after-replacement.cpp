class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        unordered_map<char, unordered_set<char>> mpp;

        for (auto k : mappings) {
            char from = k[0];
            char to = k[1];

            mpp[from].insert(to);
        }

        int m = s.size();
        int n = sub.size();

        for (int i = 0; i <= m - n; i++) {

            bool isFound = true;

            for (int j = 0; j < n; j++) {
                char c1 = sub[j];
                char c2 = s[j + i];

                if(c1 != c2 && !mpp[c1].count(c2)){
                    isFound = false;
                    break;
                }
            }

            if(isFound){
                return true;
            }
        }

        return false;
    }
};