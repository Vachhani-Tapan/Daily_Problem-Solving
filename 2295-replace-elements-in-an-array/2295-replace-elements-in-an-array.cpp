class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mpp;

        for(int i = 0 ; i < nums.size() ; i++){
            mpp[nums[i]] = i;
        }

        for(auto k : operations){

            // key exist in the nums array

            int oldVal = k[0];
            int newVal = k[1];
            int idx = mpp[oldVal];

            if(mpp.find(oldVal) != mpp.end()){
                nums[idx] = newVal;

                mpp[newVal] = idx;
                mpp.erase(oldVal);
            }
        }

        return nums;
    }
};