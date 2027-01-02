class Solution {
public:
    void sortColors(vector<int>& nums) {
        static int num_red, num_white, num_blue = 0;

        for (int num : nums) {
            if (num == 0) {
                num_red++;
            } else if (num == 1) {
                num_white++;
            } else if (num == 2) {
                num_blue++;
            }
        }

        // std::cout << num_red << num_white << num_blue << std::endl;

        for (int i = 0; i < nums.size(); i++) {
            if (num_red) {
                nums[i] = 0;
                num_red--;
            } else if (num_white) {
                nums[i] = 1;
                num_white--;
            } else if (num_blue) {
                nums[i] = 2;
                num_blue--;
            }
        }
    }
};