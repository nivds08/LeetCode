class Solution {
public:
    bool canJump(vector<int>& nums) {
        int left = 0;

        if(nums.size() == 1) {
            return true;
        }

        for(int i = 0; i < nums.size()-1; i++) {
            if (i > left) return false; 
            left = max(left, i + nums[i]);

            if(left >= nums.size()-1) {
                return true;
            }
        }
        return false;
    }
};