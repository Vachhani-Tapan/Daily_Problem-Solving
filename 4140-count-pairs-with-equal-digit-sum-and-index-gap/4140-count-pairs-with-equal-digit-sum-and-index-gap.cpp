class Solution {
public:

    long long countPairs(vector<int>& nums, int d) {

        vector<int> digitSum;

        for (int i = 0; i < nums.size(); i++) {
            int temp = nums[i];
            int sum = 0;
            while (temp) {
                sum += temp % 10;
                temp /= 10;
            }
            digitSum.push_back(sum);
        }

        long long ans = 0;

        unordered_map<long long , long long> mpp;

        for (int j = d; j < nums.size(); j++) {
            mpp[digitSum[j-d]]++;

            ans += mpp[digitSum[j]];
        }

        return ans;
    }
};