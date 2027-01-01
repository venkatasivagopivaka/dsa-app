class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int initialCount=0;
        int result;
        for(int i=0; i<nums.size(); i++) {
            if(initialCount == 0) {
                initialCount++;
                result = nums[i];
            }
            else if(nums[i] == result) {
                initialCount++;
            }
            else {
                initialCount--;
            }
        }
        int finalCount = 0;
        for(int i=0; i<nums.size(); i++) {
            if(nums[i] == result) {
                finalCount++;
            }
        }
        if(finalCount > nums.size()/2) {
            return result;
        }
        return -1;
    }
};
