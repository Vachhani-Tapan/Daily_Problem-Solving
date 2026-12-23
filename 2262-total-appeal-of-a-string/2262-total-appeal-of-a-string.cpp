class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        // To avoid the duplicate case Ex : abcbd
        
        vector<int> lastSeen(26,-1);

        int n = s.size();

        for(int i = 0 ; i < n ; i++){
            int ch = s[i] - 'a';

            int leftStart = i - lastSeen[ch];
            int rightEnd = n - i;

            ans += 1LL * leftStart * rightEnd;
            lastSeen[ch] = i;
        }

        return ans;
    }
};