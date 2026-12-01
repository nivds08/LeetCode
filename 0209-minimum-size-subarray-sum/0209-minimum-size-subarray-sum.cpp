class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        
        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] == target) {
                return 1;
            }
        }

        int left = 0;
        
        int sum = 0;
        int count = INT_MAX;
        
        for(int right = 0; right < nums.size(); right++) {

            sum += nums[right];
            
            while (sum >= target) {
            count = min(count, right - left + 1);
            sum -= nums[left];
            left++;
        }
    }

    return count == INT_MAX ? 0 : count;

    }
};