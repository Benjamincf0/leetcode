class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        std::unordered_map<int,int> pres;
        pres[0] = 1;

        int count = 0;

        int cur_sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            cur_sum += nums[i];
            count += pres[cur_sum-k];
            pres[cur_sum] += 1;
        }
        return count;
    }
};

// 2 -1 1 2
// 0  2 1 2
// 2  3 2 0