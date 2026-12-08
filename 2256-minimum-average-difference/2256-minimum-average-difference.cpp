class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int minIdx = -1;
        int minAvg = INT_MAX;

        long long totalSum = 0;
        
        for(auto k : nums){
            totalSum += k;
        }

        int currSum = 0;
        int n = nums.size();

        long long LS = 0;
        long long RS = 0;

        for(int i = 0 ; i < nums.size() ; i++){
            LS += nums[i];
            RS = totalSum - LS;

            int n1 = i + 1;
            int n2 = n - n1;

            long long leftAvg = LS / n1;
            long long rightAvg = (i == n - 1) ? 0 : RS / n2;

            int avg = abs(leftAvg - rightAvg);

            if(minAvg > avg){
                minAvg = avg;
                minIdx = i;
            }
        }

        return minIdx;
    }
};